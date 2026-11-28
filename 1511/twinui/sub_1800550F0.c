/*
 * XREFs of sub_1800550F0 @ 0x1800550F0
 * Callers:
 *     sub_180054D70 @ 0x180054D70 (sub_180054D70.c)
 * Callees:
 *     sub_180054F88 @ 0x180054F88 (sub_180054F88.c)
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 *     sub_1800551C8 @ 0x1800551C8 (sub_1800551C8.c)
 *     sub_1804FD6E8 @ 0x1804FD6E8 (sub_1804FD6E8.c)
 */

LRESULT __fastcall sub_1800550F0(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbp

  v5 = 0LL;
  if ( a3 == 2 )
  {
    KillTimer(a2, 1uLL);
    KillTimer(a2, 3uLL);
    KillTimer(a2, 2uLL);
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  if ( a3 != 275 )
  {
    if ( a3 != 1024 )
    {
      if ( a3 == 1025 )
      {
        sub_180054FF0(a1);
        return v5;
      }
      return DefWindowProcW(a2, a3, a4, lParam);
    }
LABEL_7:
    sub_1800551C8();
    return v5;
  }
  switch ( a4 )
  {
    case 1uLL:
      KillTimer(a2, 1uLL);
      sub_180054F88(a1);
      return v5;
    case 2uLL:
      KillTimer(a2, 2uLL);
      goto LABEL_7;
    case 3uLL:
      KillTimer(a2, 3uLL);
      sub_1804FD6E8(a1);
      break;
  }
  return v5;
}
