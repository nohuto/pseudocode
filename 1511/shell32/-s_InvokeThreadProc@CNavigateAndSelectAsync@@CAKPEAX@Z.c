/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1803AF3E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1803AEA54 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x1803AEE64 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::s_InvokeThreadProc(CNavigateAndSelectAsync *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_OpenContainingMenu_InvokeThread_Start);
  CNavigateAndSelectAsync::_InvokeThreadProc(a1);
  CNavigateAndSelectAsync::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_OpenContainingMenu_InvokeThread_Stop);
  return 0LL;
}
