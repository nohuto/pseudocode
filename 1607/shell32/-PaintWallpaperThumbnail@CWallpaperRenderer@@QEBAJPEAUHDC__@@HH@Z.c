/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804C88D4
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x1804C4F60 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18001E278 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18001E4FC (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1804C80A8 (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 */

__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  HDPA *v9; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  __int64 v11; // rbx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v14; // r12
  int v15; // r8d
  int y1; // r11d
  int x1; // edi
  int v18; // edx
  int v19; // eax
  int v20; // eax
  int cy; // r15d
  int v22; // r15d
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // r14d
  int v27; // r14d
  int v28; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+7Ch] [rbp-84h]
  int v38; // [rsp+80h] [rbp-80h]
  unsigned __int16 v39[264]; // [rsp+A0h] [rbp-60h] BYREF

  rc.right = a3;
  rc.bottom = a4;
  *(_QWORD *)&rc.left = 0LL;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v39) >= 0 )
    v8 = v39[0] != 0 ? 0x8000000A : 0;
  v9 = (HDPA *)*((_QWORD *)this + 2);
  if ( (v9
     && (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v9)) != 0LL
     && (v11 = (unsigned __int64)ImageForPrimaryMonitor & -(__int64)(*((_WORD *)ImageForPrimaryMonitor + 20) != 0)) != 0
     || (v11 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 16LL))(v11, &v34, &v33) >= 0 )
  {
    CWallpaperRenderer::_DetermineImageScale((__int64)this, &rc, 4, 1, (int *)&v34, (int *)&v33);
    if ( (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HGDIOBJ *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           v34,
           v33,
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
            v15 = 0;
            if ( y >= 0 )
              y1 = 0;
            else
              y1 = -y;
            if ( x >= 0 )
              x1 = 0;
            else
              x1 = -x;
            v18 = 0;
            v19 = 0;
            if ( y > 0 )
              v18 = y;
            if ( y < 0 )
              v19 = y;
            if ( a4 - v18 >= v38 + v19 )
            {
              v22 = 0;
              if ( y < 0 )
                v22 = y;
              cy = v38 + v22;
            }
            else
            {
              v20 = 0;
              if ( y > 0 )
                v20 = y;
              cy = a4 - v20;
            }
            v23 = 0;
            v24 = 0;
            if ( x > 0 )
              v23 = x;
            if ( x < 0 )
              v24 = x;
            if ( a3 - v23 >= v37 + v24 )
            {
              v27 = 0;
              if ( x < 0 )
                v27 = x;
              v26 = v37 + v27;
            }
            else
            {
              v25 = 0;
              if ( x > 0 )
                v25 = x;
              v26 = a3 - v25;
            }
            v28 = 0;
            if ( y > 0 )
              v15 = y;
            if ( x > 0 )
              v28 = x;
            if ( BitBlt(a2, v28, v15, v26, cy, hdcSrc, x1, y1, 0xCC0020u) )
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
