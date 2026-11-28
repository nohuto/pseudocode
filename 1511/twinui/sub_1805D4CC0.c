/*
 * XREFs of sub_1805D4CC0 @ 0x1805D4CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805D3F50 @ 0x1805D3F50 (sub_1805D3F50.c)
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 *     sub_1805D4774 @ 0x1805D4774 (sub_1805D4774.c)
 */

LRESULT __fastcall sub_1805D4CC0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rbx
  LONG_PTR WindowLongPtrW; // rdi

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  switch ( Msg )
  {
    case 0x401u:
      sub_1805D3F50(WindowLongPtrW);
      if ( !*(_BYTE *)(WindowLongPtrW + 435) )
        return v8;
      sub_1804B7CD8(*(DirectUI::Element **)(WindowLongPtrW + 448), *(DirectUI::Element **)(WindowLongPtrW + 456), 0LL);
      *(_BYTE *)(WindowLongPtrW + 435) = 0;
      goto LABEL_10;
    case 0x402u:
      sub_1805D4774(WindowLongPtrW, lParam);
      return v8;
    case 0x403u:
LABEL_10:
      sub_1805D41F8(WindowLongPtrW);
      return v8;
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
