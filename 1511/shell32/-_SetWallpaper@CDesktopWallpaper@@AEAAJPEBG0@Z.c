/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804C28FC
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C29FC (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800DD690 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804C4034 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804C5094 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int Monitor; // eax
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 && *a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 48), a2);
    if ( Monitor >= 0 )
      return (unsigned int)CWallpaperRenderer::UpdateImage((CDesktopWallpaper *)((char *)this + 48), Monitor, a3);
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)UpdateWallpaperTransition(4, 0LL) || (int)UpdateWallpaperTransition(2, 0LL) < 0 )
      goto LABEL_15;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, a3, v11, v13, (char **)&pv) >= 0 )
    {
      if ( (int)UpdateWallpaperTransition(12, (LPARAM)pv) < 0 )
        CoTaskMemFree(pv);
      else
        v8 = 1;
    }
    UpdateWallpaperTransition(3, *((unsigned int *)this + 209));
    if ( !v8 )
    {
LABEL_15:
      if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 3u) < 0 )
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v3;
}
