/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800566D8
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005689C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180056B44 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x180056E20 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180056EC0 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180056FE0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180057080 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800DC130 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_qz @ 0x1802C4AA8 (Template_qz.c)
 *     Template_zqq @ 0x1803EA35C (Template_zqq.c)
 */

bool __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  bool v5; // di
  CMultimonWallpaperState *v10; // rcx
  unsigned __int64 EntryForMonitor; // rax
  CTranscodedImage *v12; // rsi
  __int64 (__fastcall *v13)(CTranscodedImage *__hidden, unsigned int *, unsigned int *); // rbx
  int v14; // eax
  int ImageOrientation; // edx
  __int64 v16; // rcx
  HDC DC; // rbx
  __int64 (__fastcall *v18)(CTranscodedImage *__hidden, HDC, unsigned int, unsigned int, BOOL, HBITMAP *, void **); // r14
  int ScaledDIB; // eax
  int v21; // ecx
  HWND DesktopWindow; // rax
  _DWORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  HBITMAP *v24; // [rsp+48h] [rbp-B8h]
  BOOL v25; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v26[3]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v27[528]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v24 = a5;
  *a5 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient()
    && ((v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2)) != 0LL
     && (EntryForMonitor = (unsigned __int64)CMultimonWallpaperState::_GetEntryForMonitor(v10, a3)) != 0
     && (v12 = (CTranscodedImage *)(EntryForMonitor & -(__int64)(*(_WORD *)(EntryForMonitor + 40) != 0))) != 0LL
     || (v12 = (CTranscodedImage *)*((_QWORD *)this + 1)) != 0LL) )
  {
    v13 = *(__int64 (__fastcall **)(CTranscodedImage *__hidden, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL);
    v14 = v13 == CTranscodedImage::GetSize
        ? CTranscodedImage::GetSize(v12, (unsigned int *)v26, (unsigned int *)&v25)
        : v13(v12, (unsigned int *)v26, (unsigned int *)&v25);
    if ( v14 >= 0 )
    {
      ImageOrientation = 0;
      if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
      {
        v16 = *((_QWORD *)this + 2);
        if ( v16 )
        {
          v23[0] = v26[0];
          v23[1] = v25;
          ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v16, v23, 0LL);
          if ( ImageOrientation == 3 )
            *(_DWORD *)a4 = 5;
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_14;
      if ( *(_DWORD *)a4 == 5
        && (*((_BYTE *)this + 64) || ImageOrientation == 3)
        && (*(int (__fastcall **)(CTranscodedImage *, _BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v27, 260LL) >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        {
LABEL_14:
          CWallpaperRenderer::_DetermineImageScale(this, a3, *(unsigned int *)a4, 0LL, v26, &v25);
          DC = a2;
          if ( a2 || (DC = GetDC(0LL)) != 0LL )
          {
            v18 = *(__int64 (__fastcall **)(CTranscodedImage *__hidden, HDC, unsigned int, unsigned int, BOOL, HBITMAP *, void **))(*(_QWORD *)v12 + 24LL);
            if ( v18 == CTranscodedImage::CreateScaledDIB )
              ScaledDIB = CTranscodedImage::CreateScaledDIB(v12, DC, v26[0], v25, 1, v24, 0LL);
            else
              ScaledDIB = v18(v12, DC, v26[0], v25, 1, v24, 0LL);
            v5 = ScaledDIB >= 0;
            if ( DC != a2 )
            {
              DesktopWindow = GetDesktopWindow();
              ReleaseDC(DesktopWindow, DC);
            }
          }
          return v5;
        }
        Template_zqq(v21, (unsigned int)&Shell32_CDesktopWallpaper_AutoSpan_Info, (unsigned int)v27, v26[0], v25);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
        && (*(int (__fastcall **)(CTranscodedImage *, _BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v27, 260LL) >= 0
        && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        Template_qz(1LL, &Shell32_CDesktopWallpaper_WallpaperPosition_Info, *(unsigned int *)a4, v27);
      }
      goto LABEL_14;
    }
  }
  return v5;
}
