/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CA5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800CA994 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x1800CAA58 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x1800CAAEC (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x1800CAB84 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x1800CAC18 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x1800CACBC (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CAD80 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18022B250 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1802356AC (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx
  DWORD v7; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  CCDBurn::_PruneRemovedDevices();
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    v7 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); i = v7 )
    {
      if ( (int)StringCchCopyW((char *)v10, 260LL, (char *)L"\\\\?\\") >= 0
        && (int)StringCchCatW(v10, 0x104uLL, Name) >= 0 )
      {
        CCDBurn::_LockDrive(v10, 0);
      }
      ++v7;
    }
    RegCloseKey(hKey);
  }
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc(&CLSID_CDBurn, 2LL);
  *a4 = 0;
  return 0LL;
}
