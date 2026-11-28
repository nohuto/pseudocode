/*
 * XREFs of sub_1803B3390 @ 0x1803B3390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B23A0 @ 0x1803B23A0 (sub_1803B23A0.c)
 *     sub_1803B24E4 @ 0x1803B24E4 (sub_1803B24E4.c)
 */

LRESULT __fastcall sub_1803B3390(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  __int64 v8; // rbx
  char v9; // al

  if ( a3 == 26 && (a4 == 20 || !a4 && !a5) )
  {
    v8 = a1 - 488;
    v9 = sub_1803B23A0(a1 - 488);
    sub_1803B24E4(v8, 0, v9);
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
