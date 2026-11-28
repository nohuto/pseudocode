/*
 * XREFs of ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180557870
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1800198B0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180066FB0 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180557FD8 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180558504 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1805585A8 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180558910 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     Template_zqqq @ 0x180558C70 (Template_zqqq.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18055AB1C (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18055AE2C (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?PostSlideshowMessage@@YAJI_K_J@Z @ 0x18055B1E4 (-PostSlideshowMessage@@YAJI_K_J@Z.c)
 */

__int64 __fastcall CSlideshowWorker::TickWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v7; // edx
  __int64 v8; // rcx
  int IsEnabled; // esi
  bool v10; // r14
  bool v11; // r8
  LPARAM TransitionAnimationDuration; // rdx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  CSlideshowSettings *v17; // rcx
  int v18; // edx
  int v19; // ecx
  unsigned int v21; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL;
  *a2 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell_DesktopBackgroundSlideshow_Tick_Start);
  IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowWorker *)((char *)this + 16), (__int64)a2, (int *)(v3 + 4));
  if ( IsEnabled >= 0 )
  {
    if ( *(_DWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
    {
      if ( (int)CSlideshow::s_GetCurrentWallpaper((unsigned __int16 *)(v3 + 32), v7) < 0
        || !PathFileExistsW((LPCWSTR)(v3 + 32)) )
      {
        *(_WORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
      }
      v10 = 0;
      if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
        v10 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
      CSlideshowWorker::_SendImages(this, (const unsigned __int16 *)(v3 + 32), v11);
      if ( v10 )
      {
        TransitionAnimationDuration = CSlideshowWorker::_GetTransitionAnimationDuration();
        v13 = 3;
      }
      else
      {
        TransitionAnimationDuration = 0LL;
        v13 = 14;
      }
      UpdateWallpaperTransition(v13, TransitionAnimationDuration);
      PostSlideshowMessage(v15, v14, v16);
      if ( !a3 )
      {
        IsEnabled = CSlideshowSettings::GetInterval(
                      (CSlideshowWorker *)((char *)this + 16),
                      (unsigned int *)((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL));
        if ( IsEnabled >= 0 )
        {
          if ( *(_DWORD *)v3 >= 0x493E0u )
          {
            GetSystemTimeAsFileTime((LPFILETIME)(v3 + 8));
            *(_DWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 8);
            *(_DWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = *(_DWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0xC);
            CSlideshowSettings::SetLastTickTime(
              v17,
              *(_QWORD *)(((unsigned __int64)&v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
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
    TemplateEventDescriptor(v8, &Shell_DesktopBackgroundSlideshow_Tick_Stop);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zqqq(v19, v18, (unsigned int)L"CSlideshowWorker::TickWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
