/*
 * XREFs of sub_1803A3AA8 @ 0x1803A3AA8
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A3AA8(__int64 a1, __int64 a2, const RECT *a3, const RECT *a4)
{
  HRGN RectRgn; // rax
  int ClipRgn; // eax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = -1;
  *(_QWORD *)a1 = a2;
  if ( !EqualRect(a3, a4) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    *(_QWORD *)(a1 + 8) = RectRgn;
    if ( RectRgn )
    {
      ClipRgn = GetClipRgn(*(HDC *)a1, RectRgn);
      *(_DWORD *)(a1 + 16) = ClipRgn;
      if ( ClipRgn >= 0 )
        IntersectClipRect(*(HDC *)a1, a4->left, a4->top, a4->right, a4->bottom);
    }
  }
  return a1;
}
