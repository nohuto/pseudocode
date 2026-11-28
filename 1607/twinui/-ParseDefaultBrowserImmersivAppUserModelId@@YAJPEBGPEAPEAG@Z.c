/*
 * XREFs of ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18058599C
 * Callers:
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C6920 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1804C6C00 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180585974 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ParseDefaultBrowserImmersivAppUserModelId(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147024809;
  if ( IsDefaultBrowserImmersiveAppUserModelId(a1) )
    return (unsigned int)ParseAppUserModelId(a1, 0LL, a2);
  return v4;
}
