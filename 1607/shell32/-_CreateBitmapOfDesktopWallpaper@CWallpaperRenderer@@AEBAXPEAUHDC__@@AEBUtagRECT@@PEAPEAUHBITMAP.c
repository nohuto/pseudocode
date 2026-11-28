/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18001DFD0
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800C93B4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x1804C8798 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18001E278 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001E348 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  HGDIOBJ *v4; // r15
  LONG v7; // r14d
  LONG v8; // esi
  bool v9; // zf
  bool v10; // r12
  HDC v11; // rax
  HDC hdcSrc; // r15
  int v13; // r13d
  int x1; // ebx
  HDC v15; // r12
  HBITMAP CompatibleBitmap; // rax
  int y1; // r11d
  int v18; // edx
  int v19; // eax
  int v20; // eax
  int v21; // edi
  int v22; // edx
  int v23; // eax
  int v24; // eax
  int v25; // ecx
  int v26; // r8d
  int v27; // edx
  int SystemMetrics; // eax
  LONG top; // r13d
  int v30; // ebx
  int v31; // eax
  int v32; // r9d
  int v33; // ecx
  LONG v34; // r8d
  int i; // r13d
  LONG v36; // ebx
  BOOL v37; // eax
  int v38; // eax
  int v39; // eax
  HDC CompatibleDC; // rax
  HDC v41; // rbx
  HGDIOBJ v42; // rdi
  int cy; // [rsp+20h] [rbp-89h]
  bool v44; // [rsp+50h] [rbp-59h]
  int x; // [rsp+54h] [rbp-55h] BYREF
  HGDIOBJ v46; // [rsp+58h] [rbp-51h] BYREF
  int y; // [rsp+60h] [rbp-49h] BYREF
  struct tagSIZE v48; // [rsp+68h] [rbp-41h] BYREF
  HGDIOBJ h; // [rsp+70h] [rbp-39h] BYREF
  HGDIOBJ v50; // [rsp+78h] [rbp-31h] BYREF
  RECT rc; // [rsp+80h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp-19h] BYREF
  int v53; // [rsp+94h] [rbp-15h]
  int v54; // [rsp+98h] [rbp-11h]

  *a4 = 0LL;
  v4 = (HGDIOBJ *)a4;
  v7 = a3->right - a3->left;
  v8 = a3->bottom - a3->top;
  v9 = *((_BYTE *)this + 64) == 0;
  v48 = (struct tagSIZE)a4;
  if ( v9 )
    LODWORD(v46) = *((_DWORD *)this + 6);
  else
    LODWORD(v46) = 5;
  v10 = 0;
  v44 = 0;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)&v46, (HBITMAP *)&h) )
  {
LABEL_61:
    CompatibleDC = CreateCompatibleDC(0LL);
    v41 = CompatibleDC;
    if ( CompatibleDC )
    {
      v48.cx = v7;
      v48.cy = -v8;
      if ( (int)Create32BitHBITMAP(CompatibleDC, &v48, &v50, (HBITMAP *)v4) >= 0 )
      {
        v42 = SelectObject(v41, *v4);
        if ( v42 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v7;
          rc.bottom = v8;
          if ( GetSystemMetrics(67) )
            PatBlt(v41, 0, 0, v7, v8, 0x42u);
          else
            FillRect(v41, &rc, (HBRUSH)2);
          SelectObject(v41, v42);
        }
      }
      DeleteObject(v41);
    }
    return;
  }
  v11 = CreateCompatibleDC(0LL);
  hdcSrc = v11;
  if ( v11 )
  {
    v50 = SelectObject(v11, h);
    if ( v50 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        v13 = (int)v46;
        LOBYTE(cy) = 0;
        CWallpaperRenderer::_GetOffsetAndTileMode(this, a3, pv, (unsigned int)v46, cy, &x, &y);
        x1 = 0;
        v15 = CreateCompatibleDC(0LL);
        if ( v15 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, v8);
          **(_QWORD **)&v48 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v46 = SelectObject(v15, CompatibleBitmap);
            if ( v46 )
            {
              *(_QWORD *)&rc.left = 0LL;
              rc.right = v7;
              rc.bottom = v8;
              FillRect(v15, &rc, (HBRUSH)2);
              if ( v13 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                top = a3->top;
                v30 = a3->left - SystemMetrics;
                v31 = GetSystemMetrics(77);
                v32 = v53;
                v33 = v54;
                v34 = a3->left - v30 % v53;
                x = v34;
                for ( i = top - (top - v31) % v54; i < a3->bottom; i += v33 )
                {
                  v36 = v34;
                  if ( v34 < a3->right )
                  {
                    do
                    {
                      v37 = BitBlt(v15, v36 - a3->left, i - a3->top, v32, v33, hdcSrc, 0, 0, 0xCC0020u);
                      v32 = v53;
                      v33 = v54;
                      v36 += v53;
                      v44 = v37;
                    }
                    while ( v36 < a3->right );
                    v34 = x;
                  }
                }
              }
              else if ( v13 == 5 )
              {
                v44 = BitBlt(v15, x - a3->left, y - a3->top, v53, v54, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y < 0 )
                  y1 = -y;
                else
                  y1 = 0;
                if ( x < 0 )
                  x1 = -x;
                v18 = 0;
                if ( y > 0 )
                  v18 = y;
                v19 = 0;
                if ( y < 0 )
                  v19 = y;
                if ( v8 - v18 < v54 + v19 )
                {
                  v38 = 0;
                  if ( y > 0 )
                    v38 = y;
                  v21 = v8 - v38;
                }
                else
                {
                  v20 = 0;
                  if ( y < 0 )
                    v20 = y;
                  v21 = v20 + v54;
                }
                v22 = 0;
                if ( x > 0 )
                  v22 = x;
                v23 = 0;
                if ( x < 0 )
                  v23 = x;
                if ( v7 - v22 >= v53 + v23 )
                {
                  v39 = 0;
                  if ( x < 0 )
                    v39 = x;
                  v25 = v39 + v53;
                }
                else
                {
                  v24 = 0;
                  if ( x > 0 )
                    v24 = x;
                  v25 = v7 - v24;
                }
                v26 = 0;
                if ( y > 0 )
                  v26 = y;
                v27 = 0;
                if ( x > 0 )
                  v27 = x;
                v44 = BitBlt(v15, v27, v26, v25, v21, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v15, v46);
            }
          }
          DeleteObject(v15);
        }
        v10 = v44;
      }
      SelectObject(hdcSrc, v50);
    }
    DeleteDC(hdcSrc);
  }
  DeleteObject(h);
  if ( !v10 )
  {
    v4 = (HGDIOBJ *)v48;
    goto LABEL_61;
  }
}
