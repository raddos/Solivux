// @Raddos copyright

#include <iostream>
#include <string>
#include <sys/utsname.h>


auto main() -> int 
{

///* Structure describing the system and machine.  */
 //std::string_view_literalsuct utsname
  
    /* Name of the implementation of the operating system.  */
    //char sysname[_UTSNAME_SYSNAME_LENGTH];

    /* Name of this node on the network.  */
    //char nodename[_UTSNAME_NODENAME_LENGTH];

    /* Current release level of this implementation.  */
    //char release[_UTSNAME_RELEASE_LENGTH];
    /* Current version level of this release.  */
    //char version[_UTSNAME_VERSION_LENGTH];

    /* Name of the hardware type the system is running on.  */
    //char machine[_UTSNAME_MACHINE_LENGTH];

	std::string title{"=====System=====Solivux=====Configuration===="};
        
	std::cout << title << '\n';
        struct utsname info{};

    	if (uname(&info) == 0) 
	{
        	std::cout << "System: " << info.sysname << '\n';
        	std::cout << "Kernel: " << info.release << '\n';
        	std::cout << "Machine: " << info.machine << '\n';
	}else
        	perror("uname failed");


	return 0;
}
