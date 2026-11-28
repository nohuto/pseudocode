/*
 * XREFs of ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x18053F294
 * Callers:
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x18053F168 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFadeTask::_DoPreFade(CFadeTask *this)
{
  HWND v2; // rcx
  HDC DC; // rdi
  LONG v4; // edx
  LONG v5; // r8d
  HDC hdcSrc; // rax
  HWND v7; // rcx
  BLENDFUNCTION pblend; // [rsp+68h] [rbp+27h] BYREF
  POINT pptSrc; // [rsp+70h] [rbp+2Fh] BYREF
  SIZE psize; // [rsp+78h] [rbp+37h] BYREF
  POINT pptDst; // [rsp+80h] [rbp+3Fh] BYREF

  if ( !*((_QWORD *)this + 2) )
    *((_QWORD *)this + 2) = SHFusionCreateWindowEx(
                              0x800A8u,
                              L"SysFader",
                              L"SysFader",
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              0LL,
                              g_hinst,
                              0LL);
  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DC = GetDC(v2);
    if ( DC )
    {
      v4 = *((_DWORD *)this + 6);
      v5 = *((_DWORD *)this + 7);
      psize.cx = *((_DWORD *)this + 8) - v4;
      hdcSrc = (HDC)*((_QWORD *)this + 5);
      psize.cy = *((_DWORD *)this + 9) - v5;
      v7 = (HWND)*((_QWORD *)this + 2);
      pptDst.x = v4;
      pptDst.y = v5;
      pptSrc = 0LL;
      pblend = (BLENDFUNCTION)13107200;
      UpdateLayeredWindow(v7, DC, &pptDst, &psize, hdcSrc, &pptSrc, 0, &pblend, 2u);
      ReleaseDC(*((HWND *)this + 2), DC);
    }
    SetWindowPos(*((HWND *)this + 2), HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x53u);
  }
}
