/*
 * XREFs of sub_180364AA0 @ 0x180364AA0
 * Callers:
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180364AA0(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(a1 + 120);
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  return SHStrDupW(a2, v2);
}
