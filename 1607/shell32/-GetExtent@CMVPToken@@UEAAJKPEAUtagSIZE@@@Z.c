/*
 * XREFs of ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18035C320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PixelsToHimetric @ 0x18035D0E0 (PixelsToHimetric.c)
 *     ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18035F574 (-_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall CMVPToken::GetExtent(CMVPToken *this, __int64 a2, struct tagSIZE *a3)
{
  HDC WindowDC; // rsi
  HFONT Font; // rax
  HGDIOBJ v6; // rax
  HWND v7; // rcx
  void *v8; // rdi
  UINT format; // ebx
  int v10; // eax
  tagRECT rc; // [rsp+38h] [rbp-70h] BYREF
  tagTEXTMETRICW tm; // [rsp+48h] [rbp-60h] BYREF

  WindowDC = GetWindowDC(*((HWND *)this + 10));
  if ( WindowDC )
  {
    Font = CMVPToken::_GetFont(this);
    v6 = SelectObject(WindowDC, Font);
    v7 = (HWND)*((_QWORD *)this + 10);
    v8 = v6;
    rc = 0LL;
    format = 3072;
    if ( (GetWindowLongW(v7, -20) & 0x2000) != 0 )
      format = 134144;
    v10 = lstrlenW(*((LPCWSTR *)this + 4));
    DrawTextW(WindowDC, *((LPCWSTR *)this + 4), v10, &rc, format);
    GetTextMetricsW(WindowDC, &tm);
    SelectObject(WindowDC, v8);
    PixelsToHimetric(WindowDC);
    ReleaseDC(*((HWND *)this + 10), WindowDC);
  }
  return 0LL;
}
