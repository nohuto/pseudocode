/*
 * XREFs of sub_180599870 @ 0x180599870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180598C50 @ 0x180598C50 (sub_180598C50.c)
 *     sub_180598DD0 @ 0x180598DD0 (sub_180598DD0.c)
 *     sub_1805990AC @ 0x1805990AC (sub_1805990AC.c)
 */

LRESULT __fastcall sub_180599870(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rbx
  HWND v8; // rdi

  v4 = 0LL;
  v8 = hWnd;
  switch ( Msg )
  {
    case 0xFu:
      sub_1805990AC(hWnd);
      return v4;
    case 0x21u:
      return 3LL;
    case 0x7Eu:
LABEL_21:
      sub_180598C50(hWnd);
      return v4;
    case 0x113u:
      if ( wParam == 100 )
      {
        KillTimer(hWnd, 0x64uLL);
        if ( sub_180598DD0(v8) >= 0 )
          return v4;
      }
      else
      {
        if ( wParam != 101 )
          return v4;
        KillTimer(hWnd, 0x65uLL);
      }
      hWnd = v8;
      goto LABEL_21;
    case 0x218u:
      goto LABEL_21;
    case 0x24Bu:
      return 3LL;
    case 0x2CCu:
      return 65553LL;
  }
  if ( Msg == 810 && wParam == 84 && lParam != 3 )
    sub_180598C50(hWnd);
  return DefWindowProcW(v8, Msg, wParam, lParam);
}
