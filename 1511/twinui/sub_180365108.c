/*
 * XREFs of sub_180365108 @ 0x180365108
 * Callers:
 *     sub_180363204 @ 0x180363204 (sub_180363204.c)
 *     sub_18036328C @ 0x18036328C (sub_18036328C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180365108(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(a1 + 72);
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  return SHStrDupW(a2, v2);
}
