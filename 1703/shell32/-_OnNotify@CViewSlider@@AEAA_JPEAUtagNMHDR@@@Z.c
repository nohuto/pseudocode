/*
 * XREFs of ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x18034A9AC
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803495BC (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18034B13C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnNotify(CViewSlider *this, struct tagNMHDR *a2)
{
  __int64 v2; // r15
  HWND v5; // rcx
  HWND hwndFrom; // rdx
  HWND v7; // rcx
  HWND v8; // rdx
  HWND v9; // rcx
  HWND v10; // rdx
  HWND v11; // rcx
  HWND v12; // rdx
  HWND v13; // rcx
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  HWND v16; // rdx
  HWND v17; // rcx
  HWND v18; // rdx
  HWND v19; // rcx
  HWND v20; // rdx
  HWND v21; // rcx
  HWND v22; // rdx
  HWND v23; // rcx
  LONG left; // [rsp+48h] [rbp-59h]
  __int128 v26; // [rsp+48h] [rbp-59h]
  tagPOINT pRect[2]; // [rsp+58h] [rbp-49h] BYREF
  SIZE psz; // [rsp+68h] [rbp-39h] BYREF
  tagRECT rect; // [rsp+70h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-19h] BYREF
  tagPOINT Points[2]; // [rsp+98h] [rbp-9h] BYREF

  v2 = 0LL;
  if ( a2->code == -1502 )
    return CViewSlider::_UpdatePosition(this, (int)a2[1].hwndFrom, HIDWORD(a2[1].hwndFrom) & 5, 0LL);
  if ( a2->code == -12 && LODWORD(a2[1].hwndFrom) == 1 && !a2[2].idFrom )
  {
    if ( GetClipBox((HDC)a2[1].idFrom, &rect) == 1 )
      rect = *(tagRECT *)&a2[1].code;
    v5 = (HWND)*((_QWORD *)this + 6);
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    GetClientRect(v5, &Rect);
    *(tagRECT *)&Points[0].x = Rect;
    Rect.left = _mm_cvtsi128_si32((__m128i)Rect) + g_nStartX + g_sSlider.cx;
    left = Rect.left;
    Points[1].x = Rect.left;
    DWORD2(v26) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 8)) - GetSystemMetrics(45);
    LODWORD(v26) = GetSystemMetrics(45) + left;
    if ( *((_QWORD *)this + 24) )
    {
      MapWindowPoints(*((HWND *)this + 6), a2->hwndFrom, Points, 2u);
      DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 13, 0, (LPCRECT)Points, &rect);
      if ( GetThemePartSize(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
      {
        hwndFrom = a2->hwndFrom;
        DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1) - psz.cy / 2 - 1;
        v7 = (HWND)*((_QWORD *)this + 6);
        HIDWORD(v26) = DWORD1(v26) + psz.cy;
        *(_OWORD *)&pRect[0].x = v26;
        MapWindowPoints(v7, hwndFrom, pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, (LPCRECT)pRect, &rect);
        v8 = a2->hwndFrom;
        DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - psz.cy / 2 - 1;
        v9 = (HWND)*((_QWORD *)this + 6);
        HIDWORD(v26) = DWORD1(v26) + psz.cy;
        *(_OWORD *)&pRect[0].x = v26;
        MapWindowPoints(v9, v8, pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, (LPCRECT)pRect, &rect);
        v10 = a2->hwndFrom;
        DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - psz.cy / 2 - 1;
        v11 = (HWND)*((_QWORD *)this + 6);
        HIDWORD(v26) = DWORD1(v26) + psz.cy;
        *(_OWORD *)&pRect[0].x = v26;
        MapWindowPoints(v11, v10, pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, (LPCRECT)pRect, &rect);
        v12 = a2->hwndFrom;
        DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - psz.cy / 2 - 1;
        v13 = (HWND)*((_QWORD *)this + 6);
        HIDWORD(v26) = DWORD1(v26) + psz.cy;
        *(_OWORD *)&pRect[0].x = v26;
        MapWindowPoints(v13, v12, pRect, 2u);
        DrawThemeBackground(*((HTHEME *)this + 24), (HDC)a2[1].idFrom, 15, 0, (LPCRECT)pRect, &rect);
      }
    }
    else
    {
      SysColor = GetSysColor(4);
      SHFillRectClr(a2[1].idFrom, &rect, SysColor);
      SystemMetrics = GetSystemMetrics(46);
      v16 = a2->hwndFrom;
      DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 56)) >> 1) - SystemMetrics / 2 - 1;
      v17 = (HWND)*((_QWORD *)this + 6);
      HIDWORD(v26) = SystemMetrics + DWORD1(v26);
      *(_OWORD *)&pRect[0].x = v26;
      MapWindowPoints(v17, v16, pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, (LPRECT)pRect, 6u, 2u);
      v18 = a2->hwndFrom;
      v19 = (HWND)*((_QWORD *)this + 6);
      DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 57) + *((_DWORD *)this + 58)) >> 1) - SystemMetrics / 2 - 1;
      HIDWORD(v26) = SystemMetrics + DWORD1(v26);
      *(_OWORD *)&pRect[0].x = v26;
      MapWindowPoints(v19, v18, pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, (LPRECT)pRect, 6u, 2u);
      v20 = a2->hwndFrom;
      v21 = (HWND)*((_QWORD *)this + 6);
      DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 58) + *((_DWORD *)this + 59)) >> 1) - SystemMetrics / 2 - 1;
      HIDWORD(v26) = SystemMetrics + DWORD1(v26);
      *(_OWORD *)&pRect[0].x = v26;
      MapWindowPoints(v21, v20, pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, (LPRECT)pRect, 6u, 2u);
      DWORD1(v26) = ((unsigned int)(*((_DWORD *)this + 59) + *((_DWORD *)this + 60)) >> 1) - SystemMetrics / 2 - 1;
      v22 = a2->hwndFrom;
      v23 = (HWND)*((_QWORD *)this + 6);
      HIDWORD(v26) = SystemMetrics + DWORD1(v26);
      *(_OWORD *)&pRect[0].x = v26;
      MapWindowPoints(v23, v22, pRect, 2u);
      DrawEdge((HDC)a2[1].idFrom, (LPRECT)pRect, 6u, 2u);
    }
  }
  return v2;
}
