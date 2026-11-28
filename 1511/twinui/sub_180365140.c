/*
 * XREFs of sub_180365140 @ 0x180365140
 * Callers:
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180365140(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(a1 + 64);
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  return SHStrDupW(a2, v2);
}
