/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800C93B4
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800CA1C4 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18001DFD0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C298 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800C92DC (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800C9A94 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1804CA2EC (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1804CB0F8 (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HDC hdc,
        const struct tagRECT *a7,
        const struct tagRECT *a8,
        const struct tagRECT *a9)
{
  __int64 v10; // rbx
  HWND v11; // rdi
  _RTL_CRITICAL_SECTION *v13; // rdi
  char v14; // r15
  bool v15; // bl
  _RTL_CRITICAL_SECTION *v16; // rbx
  void *SpinCount; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v20; // r14
  unsigned int v21; // ebx
  unsigned int v22; // r13d
  HBITMAP v23; // r14
  __int64 v24; // rdi
  int v25; // ebx
  HBITMAP v26; // rcx
  unsigned int v27; // [rsp+50h] [rbp-38h]
  HBITMAP v28; // [rsp+58h] [rbp-30h] BYREF

  v10 = a2;
  v11 = a3;
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem(this) || GetSystemMetrics(67) )
  {
    v14 = 0;
    if ( *((_QWORD *)this + v10 + 12) )
      goto LABEL_6;
  }
  else
  {
    v13 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
    v14 = 1;
    if ( !v13 )
      goto LABEL_6;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    v15 = v13[1].SpinCount != 0;
    LeaveCriticalSection(v13);
    if ( v15 )
      goto LABEL_5;
    v11 = a3;
  }
  v21 = a7->bottom - a7->top;
  v22 = a7->right - a7->left;
  v28 = 0LL;
  v27 = v21;
  if ( !*((_QWORD *)this + 5) )
    *((_QWORD *)this + 5) = a4;
  if ( v11 == *((HWND *)this + 5) && v14 )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, (__int64)a5) & 1) != 0 )
    {
      if ( (int)CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a7) >= 0 )
        goto LABEL_5;
    }
    else if ( !*((_DWORD *)this + 7)
           && (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(this, v22, v21, *((unsigned int *)this + 6), &v28) >= 0 )
    {
      goto LABEL_26;
    }
  }
  CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, hdc, a7, &v28);
LABEL_26:
  v23 = v28;
  if ( !v28 )
  {
LABEL_5:
    LODWORD(v10) = a2;
    goto LABEL_6;
  }
  if ( v14 )
  {
    v24 = *((_QWORD *)this + 11);
    v25 = *((_DWORD *)this + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)v24);
    *(_DWORD *)(v24 + 64) = v27;
    *(_QWORD *)(v24 + 72) = v23;
    *(_DWORD *)(v24 + 60) = v22;
    *(_DWORD *)(v24 + 68) = v25;
    LeaveCriticalSection((LPCRITICAL_SECTION)v24);
    goto LABEL_5;
  }
  LODWORD(v10) = a2;
  *((_QWORD *)this + a2 + 12) = v28;
LABEL_6:
  if ( hdc )
  {
    if ( v14 )
    {
      v16 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
      if ( v16 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
        SpinCount = (void *)v16[1].SpinCount;
        if ( SpinCount )
        {
          CompatibleDC = CreateCompatibleDC(0LL);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC )
          {
            v20 = SelectObject(CompatibleDC, SpinCount);
            if ( v20 )
            {
              BitBlt(
                hdc,
                a8->left,
                a8->top,
                a8->right - a8->left,
                a8->bottom - a8->top,
                hdcSrc,
                a8->left - a7->left,
                a8->top - a7->top,
                0xCC0020u);
              SelectObject(hdcSrc, v20);
            }
            DeleteObject(hdcSrc);
          }
        }
        LeaveCriticalSection(v16);
      }
    }
    else
    {
      v26 = (HBITMAP)*((_QWORD *)this + (unsigned int)v10 + 12);
      if ( v26 )
        CWallpaperRenderer::s_BitBltToScreen(v26, hdc, a7, a8);
    }
    if ( CDesktopWatermark::s_WantWatermark() )
      CDesktopWatermark::s_PaintWatermark(hdc, a9, *((HFONT *)this + 7));
  }
}
