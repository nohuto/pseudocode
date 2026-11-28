/*
 * XREFs of sub_1803658A0 @ 0x1803658A0
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180365320 @ 0x180365320 (sub_180365320.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803658A0(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rbx

  v2 = (LPWSTR *)(a1 + 112);
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  return SHStrDupW(a2, v2);
}
