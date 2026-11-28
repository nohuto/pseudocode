/*
 * XREFs of ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1804B9460
 * Callers:
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DEB90 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803DEE60 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x1804B943C (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ParseDefaultBrowserImmersivAppUserModelId(wchar_t *pszImmersiveAppId, wchar_t **ppszDesktopAppId)
{
  unsigned int v4; // ebx

  *ppszDesktopAppId = 0LL;
  v4 = -2147024809;
  if ( IsDefaultBrowserImmersiveAppUserModelId(pszImmersiveAppId) )
    return (unsigned int)ParseAppUserModelId(pszImmersiveAppId, 0LL, ppszDesktopAppId);
  return v4;
}
