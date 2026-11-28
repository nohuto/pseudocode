/*
 * XREFs of _lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_ @ 0x180340FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_(HWND__ *hwnd, __int64 lParam)
{
  __int64 result; // rax

  if ( *(HWND__ **)lParam == hwnd )
  {
    *(_WORD *)(lParam + 16) = 257;
    return 0LL;
  }
  else if ( *(HWND__ **)(lParam + 8) == hwnd )
  {
    result = 0LL;
    *(_WORD *)(lParam + 16) = 256;
  }
  else
  {
    return 1LL;
  }
  return result;
}
