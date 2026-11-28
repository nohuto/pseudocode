/*
 * XREFs of sub_180364E30 @ 0x180364E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180364E30(__int64 a1, LPWSTR *a2)
{
  *a2 = 0LL;
  return SHStrDupW(*(LPCWSTR *)(a1 + 72), a2);
}
