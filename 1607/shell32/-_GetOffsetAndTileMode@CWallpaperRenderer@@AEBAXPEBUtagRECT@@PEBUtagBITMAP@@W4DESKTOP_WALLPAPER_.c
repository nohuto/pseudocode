/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18001E278
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18001DFD0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804C88D4 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  int SystemMetrics; // esi
  LONG left; // ecx
  int v11; // r10d
  const RECT *v13; // rdx
  int v14; // eax
  int v15; // r8d
  LONG top; // eax
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  left = 0;
  v11 = a2[3] - a2[1];
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v13 = *(const RECT **)(a1 + 16);
      if ( v13 )
      {
        CopyRect(&rcDst, v13 + 1);
        left = rcDst.left;
        SystemMetrics = rcDst.right - rcDst.left;
        v11 = rcDst.bottom - rcDst.top;
LABEL_12:
        *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
        if ( a5 || (v15 = 2, *(_DWORD *)(a1 + 24) != 3) )
          v15 = 3;
        *a7 = (v11 - *(_DWORD *)(a3 + 8)) / v15;
        goto LABEL_16;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    v14 = GetSystemMetrics(79);
    left = rcDst.left;
    v11 = v14;
  }
  if ( a4 <= 0 )
  {
LABEL_16:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v11 - *(_DWORD *)(a3 + 8)) / 2;
    goto LABEL_17;
  }
  if ( a4 > 2 )
  {
    if ( a4 == 4 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v11 - *(_DWORD *)(a3 + 8)) / 3;
      return;
    }
    if ( a4 != 5 )
      goto LABEL_16;
    goto LABEL_12;
  }
  *a7 = 0;
  *a6 = 0;
LABEL_17:
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
    {
      *a6 += left;
      top = rcDst.top;
    }
    else
    {
      *a6 += GetSystemMetrics(76);
      top = GetSystemMetrics(77);
    }
    *a7 += top;
  }
}
