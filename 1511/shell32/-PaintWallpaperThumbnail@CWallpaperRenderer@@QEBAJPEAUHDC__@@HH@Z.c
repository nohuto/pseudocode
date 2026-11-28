/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804C4B0C
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x1804C1450 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x180056608 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180056B44 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D8DAC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1804C449C (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // r14d
  HDPA *v9; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  __int64 v11; // rdi
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v14; // r13
  int y1; // r11d
  int x1; // edi
  int v17; // edx
  int v18; // eax
  int v19; // eax
  int v20; // r12d
  int v21; // r12d
  int v22; // edx
  int v23; // eax
  int v24; // eax
  int v25; // r15d
  int v26; // r15d
  int v27; // r8d
  int v28; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HDC hdc; // [rsp+58h] [rbp-A8h]
  HGDIOBJ h; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-98h] BYREF
  BOOL v35; // [rsp+6Ch] [rbp-94h] BYREF
  RECT rc; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pv[4]; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+84h] [rbp-7Ch]
  int v39; // [rsp+88h] [rbp-78h]
  unsigned __int16 v40[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.left = 0;
  rc.top = 0;
  hdc = a2;
  rc.right = a3;
  rc.bottom = a4;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v40) >= 0 )
    v8 = v40[0] != 0 ? 0x8000000A : 0;
  v9 = (HDPA *)*((_QWORD *)this + 2);
  if ( (v9
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v9)) != 0LL
     && (v11 = (unsigned __int64)ImageForPrimaryMonitor & -(__int64)(*((_WORD *)ImageForPrimaryMonitor + 20) != 0)) != 0
     || (v11 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, BOOL *, unsigned int *))(*(_QWORD *)v11 + 16LL))(v11, &v35, &v34) >= 0 )
  {
    CWallpaperRenderer::_DetermineImageScale((__int64)this, &rc, 4, 1, &v35, (int *)&v34);
    if ( (*(int (__fastcall **)(__int64, HDC, BOOL, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           v35,
           v34,
           3,
           &h,
           0LL) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v14 = SelectObject(CompatibleDC, h);
        if ( v14 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, &rc, (__int64)pv, 4, 1, &x, &y);
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v17 = 0;
            v18 = 0;
            if ( y > 0 )
              v17 = y;
            if ( y < 0 )
              v18 = y;
            if ( a4 - v17 >= v39 + v18 )
            {
              v21 = 0;
              if ( y < 0 )
                v21 = y;
              v20 = v39 + v21;
            }
            else
            {
              v19 = 0;
              if ( y > 0 )
                v19 = y;
              v20 = a4 - v19;
            }
            v22 = 0;
            v23 = 0;
            if ( x > 0 )
              v22 = x;
            if ( x < 0 )
              v23 = x;
            if ( a3 - v22 >= v38 + v23 )
            {
              v26 = 0;
              if ( x < 0 )
                v26 = x;
              v25 = v38 + v26;
            }
            else
            {
              v24 = 0;
              if ( x > 0 )
                v24 = x;
              v25 = a3 - v24;
            }
            v27 = 0;
            if ( y > 0 )
              v27 = y;
            v28 = 0;
            if ( x > 0 )
              v28 = x;
            if ( BitBlt(hdc, v28, v27, v25, v20, hdcSrc, x1, y1, 0xCC0020u) )
              v8 = 0;
          }
          SelectObject(hdcSrc, v14);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
    }
  }
  return v8;
}
