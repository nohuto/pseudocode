/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x180468E10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180468130 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryTaskBase::s_RunTask(CManageLibraryTaskBase *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Library_RunTaskThread_Start);
  (*(void (__fastcall **)(CManageLibraryTaskBase *))(*(_QWORD *)a1 + 8LL))(a1);
  CManageLibraryTaskBase::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_Library_RunTaskThread_Stop);
  return 0LL;
}
