/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C1040
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800B69EC (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180420BA0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1804C17BC (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1804C1CD4 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1804C1D70 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x1804C20C8 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq @ 0x1804C23F8 (McTemplateU0zqqq.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C42B4 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x1804C45E4 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x1804C49C8 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  unsigned int v6; // edx
  __int64 v7; // rcx
  int IsEnabled; // esi
  bool v9; // r14
  bool v10; // r8
  LPARAM TransitionAnimationDuration; // rdx
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // r8
  CSlideshowSettings *v16; // rcx
  int v17; // edx
  int v18; // ecx
  unsigned int v20; // [rsp+30h] [rbp-268h] BYREF
  int v21; // [rsp+34h] [rbp-264h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-258h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell_DesktopBackgroundSlideshow_Tick_Start);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, &v21);
  if ( IsEnabled >= 0 )
  {
    if ( v21 )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v6) < 0 || !PathFileExistsW(pszPath) )
        pszPath[0] = 0;
      v9 = 0;
      if ( !UpdateWallpaperTransition(4, 0LL) )
        v9 = UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, pszPath, v10);
      if ( v9 )
      {
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
        v12 = 3;
      }
      else
      {
        TransitionAnimationDuration = 0LL;
        v12 = 14;
      }
      UpdateWallpaperTransition(v12, TransitionAnimationDuration);
      PostSlideshowMessage(v14, v13, v15);
      if ( !a3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 16), &v20);
        if ( IsEnabled >= 0 )
        {
          if ( v20 >= 0x493E0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v23 = (unsigned __int64)SystemTimeAsFileTime;
            CSlideshowSettings::SetLastTickTime(v16, *(_QWORD *)&SystemTimeAsFileTime);
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, v20);
        }
      }
    }
    else
    {
      *((_BYTE *)this + 592) = 1;
    }
  }
  _InterlockedExchange((volatile __int32 *)this + 1, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0(v7, (__int64)&Shell_DesktopBackgroundSlideshow_Tick_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqqq(v18, v17, (unsigned int)L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
