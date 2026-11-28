/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800CB49C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800CC440 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800CB3CC (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800CB894 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800CC604 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800CC8A8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18044C2EC (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x18044C73C (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x18044DAF8 (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 */

void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        UINT a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HMONITOR a6,
        HDC a7,
        const struct tagRECT *a8,
        struct tagRECT *a9,
        struct tagRECT *a10)
{
  HDC v11; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  _RTL_CRITICAL_SECTION *v15; // rdi
  char v16; // r15
  ULONG_PTR SpinCount; // rbx
  HDC v18; // r12
  _RTL_CRITICAL_SECTION *v19; // rbx
  void *v20; // r14
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v23; // r14
  UINT v24; // edi
  unsigned int v25; // ebx
  unsigned int v26; // r12d
  bool v27; // zf
  HBITMAP v28; // r14
  __int64 v29; // rdi
  int v30; // ebx
  void *v31; // rcx
  HBITMAP v32; // rcx
  HBITMAP v33; // [rsp+50h] [rbp-B0h] BYREF
  HDC hdc; // [rsp+58h] [rbp-A8h]
  struct tagRECT *v35; // [rsp+60h] [rbp-A0h]
  HWND v36; // [rsp+68h] [rbp-98h]
  HMONITOR v37; // [rsp+70h] [rbp-90h]
  HMONITOR v38; // [rsp+78h] [rbp-88h]
  struct tagRECT *v39; // [rsp+80h] [rbp-80h]
  UINT dpi; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+8Ch] [rbp-74h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[20]; // [rsp+94h] [rbp-6Ch] BYREF
  LOGFONTW lf; // [rsp+A8h] [rbp-58h] BYREF

  v11 = a7;
  v37 = a5;
  v38 = a6;
  v35 = a9;
  v39 = a10;
  v13 = *((_QWORD *)this + 2);
  v14 = a2;
  v36 = a3;
  dpi = a2;
  hdc = a7;
  if ( v13 && *(int *)(v13 + 320) >= 2 || GetSystemMetrics(67) )
  {
    v16 = 0;
    if ( *((_QWORD *)this + v14 + 11) )
      goto LABEL_7;
  }
  else
  {
    v15 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    v16 = 1;
    if ( !v15 )
      goto LABEL_7;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    SpinCount = v15[1].SpinCount;
    LeaveCriticalSection(v15);
    if ( SpinCount )
      goto LABEL_6;
    v11 = hdc;
  }
  v25 = a8->bottom - a8->top;
  v26 = a8->right - a8->left;
  v33 = 0LL;
  v27 = *((_QWORD *)this + 5) == 0LL;
  v41 = v25;
  if ( v27 )
    *((_QWORD *)this + 5) = a4;
  if ( v36 == *((HWND *)this + 5) && v16 )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion((__int64)this, (__int64)v37) & 1) != 0 )
    {
      if ( (int)CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a8) >= 0 )
        goto LABEL_6;
    }
    else if ( !*((_DWORD *)this + 7)
           && (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(this, v26, v25, *((unsigned int *)this + 6), &v33) >= 0 )
    {
      goto LABEL_30;
    }
  }
  CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, v11, a8, &v33);
LABEL_30:
  v28 = v33;
  if ( !v33 )
  {
LABEL_6:
    v14 = dpi;
    goto LABEL_7;
  }
  if ( v16 )
  {
    v29 = *((_QWORD *)this + 10);
    v30 = *((_DWORD *)this + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)v29);
    *(_DWORD *)(v29 + 64) = v41;
    *(_QWORD *)(v29 + 72) = v28;
    *(_DWORD *)(v29 + 60) = v26;
    *(_DWORD *)(v29 + 68) = v30;
    LeaveCriticalSection((LPCRITICAL_SECTION)v29);
    goto LABEL_6;
  }
  v14 = dpi;
  *((_QWORD *)this + dpi + 11) = v33;
LABEL_7:
  v18 = hdc;
  if ( hdc )
  {
    if ( v16 )
    {
      v19 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
      if ( v19 )
      {
        EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
        v20 = (void *)v19[1].SpinCount;
        if ( v20 )
        {
          CompatibleDC = CreateCompatibleDC(0LL);
          hdcSrc = CompatibleDC;
          if ( CompatibleDC )
          {
            v23 = SelectObject(CompatibleDC, v20);
            if ( v23 )
            {
              BitBlt(
                v18,
                v35->left,
                v35->top,
                v35->right - v35->left,
                v35->bottom - v35->top,
                hdcSrc,
                v35->left - a8->left,
                v35->top - a8->top,
                0xCC0020u);
              SelectObject(hdcSrc, v23);
            }
            DeleteObject(hdcSrc);
          }
        }
        LeaveCriticalSection(v19);
      }
      v14 = dpi;
    }
    else
    {
      v32 = (HBITMAP)*((_QWORD *)this + v14 + 11);
      if ( v32 )
        CWallpaperRenderer::s_BitBltToScreen(v32, hdc, a8, v35);
    }
    if ( CDesktopWatermark::s_WantWatermark() && (int)GetDpiForMonitor(v38, 0LL, &dpi, &v41) >= 0 )
    {
      v24 = dpi;
      if ( *((_DWORD *)this + 4 * v14 + 56) != dpi )
      {
        pvParam = 504;
        memset_0(v43, 0, 0x1F4uLL);
        if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, v24) )
        {
          v31 = (void *)*((_QWORD *)this + 2 * v14 + 27);
          if ( v31 )
            DeleteObject(v31);
          *((_QWORD *)this + 2 * v14 + 27) = CreateFontIndirectW(&lf);
          *((_DWORD *)this + 4 * v14 + 56) = dpi;
        }
      }
      CDesktopWatermark::s_PaintWatermark(v18, v39, *((HFONT *)this + 2 * v14 + 27));
    }
  }
}
