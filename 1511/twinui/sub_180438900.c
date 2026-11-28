/*
 * XREFs of sub_180438900 @ 0x180438900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180435CE0 @ 0x180435CE0 (sub_180435CE0.c)
 *     sub_1804367B0 @ 0x1804367B0 (sub_1804367B0.c)
 */

LRESULT __fastcall sub_180438900(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( Msg == 5 )
  {
    if ( WindowLongPtrW )
    {
      v10 = sub_180435CE0(WindowLongPtrW + 120);
      if ( v10 < 0 )
        sub_180145174((int)retaddr, 1908, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v10);
    }
  }
  else if ( Msg == 7 && WindowLongPtrW )
  {
    sub_1804367B0(WindowLongPtrW);
  }
  else
  {
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v5;
}
