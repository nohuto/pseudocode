/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x180466630
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180465950 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryTaskBase::s_RunTask(CManageLibraryTaskBase *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Library_RunTaskThread_Start);
  (*(void (__fastcall **)(CManageLibraryTaskBase *))(*(_QWORD *)a1 + 8LL))(a1);
  CManageLibraryTaskBase::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_Library_RunTaskThread_Stop);
  return 0LL;
}
