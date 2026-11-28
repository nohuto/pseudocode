/*
 * XREFs of ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804C0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D8DAC (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800DC130 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801279E8 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopWallpaper::GetStatus(CDesktopWallpaper *this, enum DESKTOP_SLIDESHOW_STATE *a2)
{
  unsigned int v4; // edi
  CSlideshow *v5; // rcx
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    v4 = 0;
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v7) < 0 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      if ( v7[0] )
      {
        *(_DWORD *)a2 |= 1u;
      }
      else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      {
        *(_DWORD *)a2 |= 4u;
      }
      v5 = (CSlideshow *)*((_QWORD *)this + 95);
      if ( v5 && (unsigned int)CSlideshow::IsRunning(v5, 0LL) )
        *(_DWORD *)a2 |= 2u;
    }
  }
  return v4;
}
