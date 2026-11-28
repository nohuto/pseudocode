/*
 * XREFs of pfnThreadProc @ 0x1800D9E90
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18007A340 (-Release@CShellExecute@@UEAAKXZ.c)
 */

__int64 __fastcall pfnThreadProc(IUnknown *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release((CShellExecute *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
