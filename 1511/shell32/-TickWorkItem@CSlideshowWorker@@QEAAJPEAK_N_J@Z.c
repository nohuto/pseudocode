/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F580
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180090584 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x18057FD30 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180580258 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1805802FC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180580664 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     Template_zqqq @ 0x1805809D0 (Template_zqqq.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x180582A3C (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x180582D58 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x180583154 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v7; // edx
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
  unsigned int v20; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell_DesktopBackgroundSlideshow_Tick_Start);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, (int *)(v3 + 4));
  if ( IsEnabled >= 0 )
  {
    if ( *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper((unsigned __int16 *)(v3 + 32), v7) < 0
        || !PathFileExistsW((LPCWSTR)(v3 + 32)) )
      {
        *(_WORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
      }
      v9 = 0;
      if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
        v9 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, (const unsigned __int16 *)(v3 + 32), v10);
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
        IsEnabled = CSlideshowSettings::GetInterval(
                      (CSlideshowWorker *)((char *)this + 16),
                      (unsigned int *)((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL));
        if ( IsEnabled >= 0 )
        {
          if ( *(_DWORD *)v3 >= 0x493E0u )
          {
            GetSystemTimeAsFileTime((LPFILETIME)(v3 + 8));
            *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 8);
            *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0xC);
            CSlideshowSettings::SetLastTickTime(
              v16,
              *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
          }
          *a2 = CSlideshowWorker::_RoundNextTick(this, *(_DWORD *)v3);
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell_DesktopBackgroundSlideshow_Tick_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zqqq(v18, v17, (unsigned int)L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
