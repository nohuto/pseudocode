/*
 * XREFs of LVUtil_DragSelectItem @ 0x180224A00
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x180440B30 (-DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LRESULT __fastcall LVUtil_DragSelectItem(HWND hWnd, int a2)
{
  LRESULT result; // rax
  int v5; // ebx
  WPARAM v6; // rdi
  int v7; // ebp
  LPARAM lParam; // [rsp+20h] [rbp-88h] BYREF
  int v9; // [rsp+2Ch] [rbp-7Ch]
  int v10; // [rsp+30h] [rbp-78h]

  result = SendMessageW(hWnd, 0x1004u, 0LL, 0LL);
  v5 = result - 1;
  if ( (int)result - 1 >= 0 )
  {
    v6 = v5;
    do
    {
      v7 = 0;
      if ( v5 == a2 )
        v7 = 8;
      result = SendMessageW(hWnd, 0x102Cu, v6, 8LL);
      if ( (_DWORD)result != (v7 & 8) )
      {
        v10 = 8;
        v9 = v7;
        result = SendMessageW(hWnd, 0x102Bu, v6, (LPARAM)&lParam);
      }
      --v6;
      --v5;
    }
    while ( v5 >= 0 );
  }
  return result;
}
