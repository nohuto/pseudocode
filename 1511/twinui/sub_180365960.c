/*
 * XREFs of sub_180365960 @ 0x180365960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180365960(__int64 a1, const WCHAR *a2, int a3)
{
  LPWSTR *v3; // rbx

  v3 = (LPWSTR *)(a1 + 96);
  *(_DWORD *)(a1 + 64) = a3;
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  return SHStrDupW(a2, v3);
}
