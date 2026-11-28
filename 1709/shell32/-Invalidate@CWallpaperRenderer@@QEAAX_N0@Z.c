/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800CBD7C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA7F0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC320 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC418 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180420C90 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180448248 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x18044B254 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044E100 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800CA2D0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800CBABC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800CBD64 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x18044C8C4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rsi
  char v12; // bp
  HBITMAP SpinCount; // rbx
  HGDIOBJ *v14; // rbx
  __int64 v15; // rsi
  CMemoryCachedImage *v16; // rcx
  HBITMAP v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 8);
  if ( v3 && *(_WORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 24) = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 32) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *(_QWORD *)(v3 + 592) = 0LL;
  }
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem(this) || GetSystemMetrics(67) )
  {
    v12 = 0;
    v14 = (HGDIOBJ *)((char *)this + 88);
    v15 = 16LL;
    do
    {
      if ( *v14 )
      {
        DeleteObject(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  else
  {
    v11 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    v12 = 1;
    if ( v11 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      SpinCount = (HBITMAP)v11[1].SpinCount;
      v17 = SpinCount;
      v11[1].SpinCount = 0LL;
      LeaveCriticalSection(v11);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v17);
        SpinCount = v17;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  if ( a2 || !v12 )
  {
    v16 = (CMemoryCachedImage *)*((_QWORD *)this + 8);
    if ( v16 )
    {
      *((_DWORD *)v16 + 156) = 4;
      CMemoryCachedImage::Reset(v16);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
