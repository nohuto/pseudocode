/*
 * XREFs of sub_180391390 @ 0x180391390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18038FC78 @ 0x18038FC78 (sub_18038FC78.c)
 *     sub_180390300 @ 0x180390300 (sub_180390300.c)
 */

LRESULT __fastcall sub_180391390(HWND hWnd, UINT Msg, WPARAM wParam, ITEMIDLIST *lParam)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  char v10; // bp

  v8 = 0LL;
  v9 = *(_QWORD *)(GetWindowLongPtrW(hWnd, 0) + 8);
  if ( !v9 )
  {
    if ( Msg < 0x40A )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    if ( Msg <= 0x40B )
    {
      ILFree(lParam);
    }
    else if ( Msg > 0x40D )
    {
      if ( Msg == 1038 )
      {
        if ( lParam )
          sub_18038FC78(lParam);
        CoTaskMemFree((LPVOID)wParam);
        return v8;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    v10 = 1;
    if ( (qword_18075F640 & 0x8000) == 0 )
      return v8;
    sub_1800E4BC4(RegHandle, &stru_180658BF0);
    goto LABEL_13;
  }
  v10 = sub_180390300(v9, Msg, (void *)wParam, lParam);
LABEL_13:
  if ( !v10 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  return v8;
}
