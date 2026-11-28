/*
 * XREFs of sub_18043CE30 @ 0x18043CE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043C704 @ 0x18043C704 (sub_18043C704.c)
 */

LRESULT __fastcall sub_18043CE30(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v9; // rdi

  v9 = 0LL;
  if ( a3 != RegisterWindowMessageW(L"CoreWindowFirstActivated") )
    return DefWindowProcW(a2, a3, a4, lParam);
  *(_BYTE *)(a1 + 53) = 1;
  sub_18043C704(a1 - 112);
  return v9;
}
