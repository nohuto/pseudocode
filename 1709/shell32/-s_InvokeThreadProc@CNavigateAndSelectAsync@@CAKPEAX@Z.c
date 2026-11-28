/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1802BDD60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802BD454 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x1802BD7C4 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::s_InvokeThreadProc(CNavigateAndSelectAsync *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_OpenContainingMenu_InvokeThread_Start);
  CNavigateAndSelectAsync::_InvokeThreadProc(a1);
  CNavigateAndSelectAsync::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_OpenContainingMenu_InvokeThread_Stop);
  return 0LL;
}
