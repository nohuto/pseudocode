/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180447BB8
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18001A340 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18007614C (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804485F8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180030454 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x180108214 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180446D2C (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  INT_PTR v2; // rsi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rcx
  PVOID v6; // rcx
  char v7; // bp
  int v8; // ebx
  PVOID v9; // rax

  v2 = *((int *)this + 81);
  if ( (int)v2 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*(HDPA *)this, v2);
    if ( Ptr )
    {
      if ( (unsigned __int8)CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
      {
        v7 = 0;
        v8 = v2;
        while ( 1 )
        {
          if ( ++v8 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
            v8 = 0;
          v9 = g_pfn_DPA_GetPtr(*(HDPA *)this, v8);
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
                 (__int64)v9,
                 3,
                 &pszPath,
                 *((_DWORD *)this + 80),
                 0) )
          {
            v7 = 1;
          }
          if ( v8 == (_DWORD)v2 )
            break;
          if ( v7 )
            goto LABEL_13;
        }
        if ( !v7 )
          return 0LL;
LABEL_13:
        if ( v8 < 0 )
          return 0LL;
        v6 = g_pfn_DPA_GetPtr(*(HDPA *)this, v8);
      }
      if ( v6 )
        return (struct CTranscodedImage *)v6;
    }
  }
  return 0LL;
}
