/*
 * XREFs of ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C4230
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800B7168 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C06E0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C1210 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804C1FB8 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C4374 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SendSlideshowMessage@@YAJI_K_JPEA_J@Z @ 0x1804C4A0C (-SendSlideshowMessage@@YAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Apply(CSlideshowSettings *this, char a2)
{
  unsigned __int64 v3; // rdx
  unsigned int v4; // ecx
  int v5; // ebx
  __int64 v6; // r8
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = CSlideshowSettings::Save(this);
  if ( !v5 )
  {
    v5 = 0;
    lParam[0] = 0LL;
    if ( a2 )
    {
      v5 = SendSlideshowMessage(v4, v3, v6, lParam);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = lParam[0];
    }
    if ( v5 >= 0 )
    {
      lParam[0] = 0LL;
      lParam[1] = 0LL;
      EnumWindows(UpdatePersonalizationWindowsProc, (LPARAM)lParam);
    }
  }
  return (unsigned int)v5;
}
