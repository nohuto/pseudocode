/*
 * XREFs of ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x180495C7C
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804967E0 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuDeskBar::_DoPaint(CMenuDeskBar *this, HWND a2, HDC a3)
{
  int v6; // r13d
  HDC hdcSrc; // r15
  bool v8; // si
  int v9; // r12d
  HGDIOBJ v10; // rbx
  int v11; // ebx
  char v12; // al
  HBRUSH SolidBrush; // rax
  HBRUSH v14; // rsi
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  v6 = SaveDC(a3);
  GetClientRect(a2, &Rect);
  hdcSrc = CreateCompatibleDC(a3);
  if ( hdcSrc )
  {
    v8 = 0;
    v9 = 0;
    if ( (*((_DWORD *)this + 63) & 4) == 0 )
      v8 = (*((_DWORD *)this + 63) & 2) != 0;
    if ( *((_DWORD *)this + 56) <= Rect.bottom - Rect.top + 1 )
    {
      v10 = SelectObject(hdcSrc, *((HGDIOBJ *)this + 26));
      BitBlt(
        a3,
        v8,
        Rect.bottom - v8 - *((_DWORD *)this + 56),
        *((_DWORD *)this + 55),
        *((_DWORD *)this + 56),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v9 = *((_DWORD *)this + 56);
      SelectObject(hdcSrc, v10);
    }
    v11 = v8;
    v12 = *((_DWORD *)this + 63) & 6;
    Rect.right = v8 + *((_DWORD *)this + 55);
    if ( v12 == 2 && !*((_DWORD *)this + 64) )
      DrawEdge(a3, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 57));
    v14 = SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v11 + v9;
      if ( (*((_BYTE *)this + 252) & 2) != 0 )
      {
        Rect.left += v11;
        Rect.top += v11;
      }
      FillRect(a3, &Rect, SolidBrush);
      DeleteObject(v14);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(a3, v6);
  return 0LL;
}
