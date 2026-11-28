/*
 * XREFs of sub_180364F80 @ 0x180364F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180364F80(__int64 a1, LPWSTR *a2)
{
  *a2 = 0LL;
  return SHStrDupW(*(LPCWSTR *)(a1 + 64), a2);
}
