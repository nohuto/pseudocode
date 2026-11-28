/*
 * XREFs of sub_180304C90 @ 0x180304C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180304C90(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  const WCHAR *v3; // rcx

  *a2 = 0LL;
  result = -2147467259;
  v3 = *(const WCHAR **)(a1 + 32);
  if ( v3 )
    return SHStrDupW(v3, a2);
  return result;
}
