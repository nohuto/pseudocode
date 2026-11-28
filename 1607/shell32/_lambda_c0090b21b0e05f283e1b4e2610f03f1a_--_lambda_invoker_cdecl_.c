/*
 * XREFs of _lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_ @ 0x18008F1A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800CFA80 (-Release@CShellExecute@@UEAAKXZ.c)
 */

__int64 __fastcall lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_(CShellExecute *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
