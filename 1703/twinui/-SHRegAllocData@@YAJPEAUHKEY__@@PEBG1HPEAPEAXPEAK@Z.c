/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801CD5F4
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1803AE628 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1803BC6D8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1804B0C20 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CA480 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x1804CD6E8 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(
        HKEY hkey,
        const wchar_t *pwszSubKey,
        const wchar_t *pwszValue,
        DWORD srrf,
        void **ppvData)
{
  int v7; // esi
  LSTATUS v8; // eax
  int v9; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  unsigned int cbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 rgbData[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = hkey;
  if ( pwszSubKey && *pwszSubKey )
  {
    v7 = 1;
    v8 = RegOpenKeyExW(hkey, pwszSubKey, 0, 1u, &phkResult);
    hkey = phkResult;
    v9 = v8;
  }
  else
  {
    v9 = 0;
    v7 = 0;
  }
  if ( v9 )
    goto LABEL_18;
  cbData = 256;
  ValueW = RegGetValueW(hkey, 0LL, pwszValue, srrf, 0LL, rgbData, &cbData);
  v9 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(cbData);
    *ppvData = pvData;
    if ( pvData )
    {
      if ( v9 )
      {
        if ( RegGetValueW(phkResult, 0LL, pwszValue, srrf, 0LL, pvData, &cbData) )
        {
          v9 = 1003;
          CoTaskMemFree(*ppvData);
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, rgbData, cbData);
      }
    }
    else
    {
      v9 = 14;
    }
  }
  if ( v7 )
    RegCloseKey(phkResult);
  if ( v9 )
  {
LABEL_18:
    *ppvData = 0LL;
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
  }
  return (unsigned int)v9;
}
