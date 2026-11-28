/*
 * XREFs of _lambda_012f8bbc89f9f3f54acd8b19851b1748_::_lambda_invoker_cdecl_ @ 0x180392960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_012f8bbc89f9f3f54acd8b19851b1748_::_lambda_invoker_cdecl_(HWND *a1)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = GetModuleHandleW(L"shell32");
  ShellMessageBoxW(ModuleHandleW, a1[6], (LPCWSTR)0x7503, (LPCWSTR)0x7502, 0x10u);
  return 0LL;
}
