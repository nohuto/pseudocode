/*
 * XREFs of _lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_ @ 0x18008ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18004DB70 (-Release@CShellExecute@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 */

__int64 __fastcall lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_(IUnknown *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release((CShellExecute *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
