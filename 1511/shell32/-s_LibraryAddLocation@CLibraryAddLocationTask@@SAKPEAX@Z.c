/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804E1A90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E11C4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 */

__int64 __fastcall CLibraryAddLocationTask::s_LibraryAddLocation(
        CLibraryAddLocationTask *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_AddLocationThread_Start);
  CLibraryAddLocationTask::_LibraryAddLocation(a1, a2, a3, a4);
  if ( a1 )
    CLibraryAddLocationTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Library_AddLocationThread_Stop);
  return 0LL;
}
