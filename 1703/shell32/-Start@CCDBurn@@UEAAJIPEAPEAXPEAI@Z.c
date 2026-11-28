/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180024F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180024A20 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x180024A8C (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x180024B28 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x180024BC4 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x180024C60 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x180024CD0 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180025700 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A9F1C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1801B48C0 (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx
  __int64 result; // rax
  DWORD i; // esi
  __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  int v10; // r8d
  unsigned __int16 v11; // ax
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  CCDBurn::_PruneRemovedDevices();
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v8 = 260LL;
      v9 = v13;
      v10 = 0;
      while ( v8 != -2147483386 )
      {
        v11 = *(unsigned __int16 *)((char *)v9 + (char *)L"\\\\?\\" - (char *)v13);
        if ( !v11 )
          break;
        *v9++ = v11;
        if ( !--v8 )
        {
          --v9;
          v10 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v10 >= 0 && (int)StringCchCatW(v13, 0x104uLL, Name) >= 0 )
        CCDBurn::_LockDrive(v13, 0);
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
  result = 0LL;
  *a4 = 0;
  return result;
}
