/*
 * XREFs of sub_18039B4E0 @ 0x18039B4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18039B4E0(__int64 a1, LPWSTR *a2)
{
  const WCHAR *v2; // rax

  v2 = *(const WCHAR **)(a1 + 360);
  if ( v2 && *v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147467259;
}
