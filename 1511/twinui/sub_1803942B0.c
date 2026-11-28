/*
 * XREFs of sub_1803942B0 @ 0x1803942B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180393714 @ 0x180393714 (sub_180393714.c)
 */

LRESULT __fastcall sub_1803942B0(HWND a1, unsigned int a2, WPARAM a3, __int64 a4)
{
  __int64 v7; // rbx
  LONG_PTR WindowLongPtrW; // rax

  if ( a2 == 2 )
  {
    SetWindowLongPtrW(a1, 0, 0LL);
    return 0LL;
  }
  else if ( a2 == 536 || a2 - 1025 <= 7 )
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v7 = 0LL;
    if ( WindowLongPtrW )
      sub_180393714(WindowLongPtrW, a2, a3, a4);
  }
  else
  {
    return DefWindowProcW(a1, a2, a3, a4);
  }
  return v7;
}
