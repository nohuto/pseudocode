/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CDB78
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804CC148 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x1804CDB1C (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CDC60 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall IsNCBEnabledForType(
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        int *pfEnabled)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  wchar_t *pszSid; // [rsp+30h] [rbp-258h] BYREF
  wchar_t szNotificationKeyPath[264]; // [rsp+40h] [rbp-248h] BYREF

  *pfEnabled = 0;
  v7 = ValidateParams(type, pszUserSid, &pszSid);
  if ( v7 >= 0 )
  {
    if ( type == LSAC_TILE )
    {
      v8 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( type == LSAC_BADGE )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( type != LSAC_ALARM )
        v8 = L"BadKey";
    }
    if ( (int)StringCchPrintfW(szNotificationKeyPath, 0x104uLL, L"%s\\%s\\%s", pszSid, v8, pszAppId) >= 0 )
      SHRegGetBOOLWithREGSAM(HKEY_USERS, szNotificationKeyPath, L"NCBEnabled", 0, pfEnabled);
    LocalFree(pszSid);
  }
  return (unsigned int)v7;
}
