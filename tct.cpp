#include <cstdarg>
#include <iostream>
#include <stdexcept>


#include <tclap/CmdLine.h>


int main(int argc, const char** argv)
{
	// The main tclap command line object.
	TCLAP::CmdLine cmdline("message", ' ', "1.0");


	// Constraints for parameters such as project names, etc.
	const std::vector<std::string> projects { "Aegis", "Myth", "Rebirth" };
	TCLAP::ValuesConstraint<std::string> project_constraint(projects);


	// Parameter declarations.
	TCLAP::ValueArg<std::string> arg_project("", "project", "Project Name", true, "", &project_constraint);


	// Add parameters to the cmdline itself.
	cmdline.add(arg_project);


	// Parse command line.
	try
	{
		cmdline.parse(argc, argv);
	}
	catch (const std::exception& e)
	{
		printf("-- exception: %s\n", e.what());
	}
	catch (...)
	{
		printf("-- unhandled exception\n");
		throw;
	}


	printf("project is: %s\n", arg_project.getValue().c_str());
}
