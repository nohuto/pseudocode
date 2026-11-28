/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804E44E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E3CF4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E41F4 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 */

__int64 __fastcall CLibraryAddLocationTask::s_LibraryAddLocation(CLibraryAddLocationTask *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Library_AddLocationThread_Start);
  CLibraryAddLocationTask::_LibraryAddLocation(a1);
  if ( a1 )
    CLibraryAddLocationTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_Library_AddLocationThread_Stop);
  return 0LL;
}
