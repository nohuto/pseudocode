/*
 * XREFs of sub_180054430 @ 0x180054430
 * Callers:
 *     sub_180117280 @ 0x180117280 (sub_180117280.c)
 * Callees:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 *     sub_180053F68 @ 0x180053F68 (sub_180053F68.c)
 *     sub_180054178 @ 0x180054178 (sub_180054178.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180054430(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v9; // rbx
  LRESULT v10; // rdi

  v9 = a1 - 88;
  if ( a1 != 88 )
    sub_180053F68(a1 - 88);
  if ( a3 == RegisterWindowMessageW(L"CoreWindowFirstActivated") )
  {
    *(_BYTE *)(a1 + 16) = 1;
    sub_180054178(v9);
  }
  v10 = DefWindowProcW(a2, a3, a4, lParam);
  if ( v9 )
    sub_180053EC0(v9);
  return v10;
}
