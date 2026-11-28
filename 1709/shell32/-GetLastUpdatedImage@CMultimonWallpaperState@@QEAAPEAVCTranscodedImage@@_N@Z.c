/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x18044A03C
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CC320 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180421908 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x180446330 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x18044ABF8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1801035BC (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180448D74 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  INT_PTR v2; // rsi
  struct CTranscodedImage *result; // rax
  char v6; // bp
  int v7; // ebx
  PVOID Ptr; // rax

  v2 = *((int *)this + 81);
  if ( (int)v2 >= 0 )
  {
    result = (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v2);
    if ( result )
    {
      if ( !a2 && !*((_QWORD *)result + 185) || *((_WORD *)result + 20) && !*((_BYTE *)result + 584) )
      {
LABEL_18:
        if ( result )
          return result;
        return 0LL;
      }
      v6 = 0;
      v7 = v2;
      while ( 1 )
      {
        if ( ++v7 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
          v7 = 0;
        Ptr = g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
        if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
               (__int64)Ptr,
               3,
               &pszStart,
               *((_DWORD *)this + 80),
               0) )
        {
          v6 = 1;
        }
        if ( v7 == (_DWORD)v2 )
          break;
        if ( v6 )
          goto LABEL_16;
      }
      if ( !v6 )
        return 0LL;
LABEL_16:
      if ( v7 >= 0 )
      {
        result = (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
        goto LABEL_18;
      }
    }
  }
  return 0LL;
}
