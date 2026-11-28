/*
 * XREFs of sub_180365490 @ 0x180365490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180365490(__int64 a1, _DWORD *a2, _DWORD *a3, LPWSTR *a4)
{
  *a2 = *(_DWORD *)(a1 + 72);
  *a3 = *(_DWORD *)(a1 + 68);
  return SHStrDupW(*(LPCWSTR *)(a1 + 104), a4);
}
