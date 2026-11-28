/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C7698
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801C7370 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C7540 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800B8634 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F72D8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?GetOtherUsersCount@@YAIPEA_N0@Z @ 0x1801C73A8 (-GetOtherUsersCount@@YAIPEA_N0@Z.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180234A54 (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  __int64 v1; // rbx
  const unsigned __int16 *v3; // rdx
  void *v4; // rcx
  const CHAR *v5; // rdx
  SystemSettings::DataModel *v6; // rcx
  unsigned __int16 **v7; // r8
  bool *v8; // rdx
  bool *v9; // rcx
  unsigned __int16 **v10; // r8
  _FIRMWARE_TYPE FirmwareType; // [rsp+28h] [rbp-69h] BYREF
  unsigned __int16 v13[4]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v14; // [rsp+38h] [rbp-59h]
  __int64 v15; // [rsp+40h] [rbp-51h]
  unsigned __int16 v16[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  _SYSTEM_INFO SystemInfo; // [rsp+60h] [rbp-31h] BYREF
  const wchar_t *v20; // [rsp+98h] [rbp+7h]
  const wchar_t *v21; // [rsp+A0h] [rbp+Fh]
  SystemSettings::DataModel *v22[6]; // [rsp+A8h] [rbp+17h]

  v1 = 0LL;
  if ( !*((_BYTE *)this + 208)
    && !GetSystemMetrics(4096)
    && IsTokenPrivilegeAllowed(v4, v3)
    && !SHWindowsPolicy(POLID_NoClose, v5) )
  {
    v20 = L"SystemSettings_Misc_Restart_Base";
    v21 = L"SystemSettings_Misc_Restart_Base_Image";
    v22[0] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc";
    v22[1] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Image";
    v22[2] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware";
    v22[3] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Firmware_Image";
    v22[4] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware";
    v22[5] = (SystemSettings::DataModel *)L"SystemSettings_Misc_Restart_Disc_Firmware_Image";
    memset_0(&SystemInfo, 0, sizeof(SystemInfo));
    GetNativeSystemInfo(&SystemInfo);
    if ( SystemInfo.wProcessorArchitecture != 5 )
    {
      FirmwareType = FirmwareTypeUnknown;
      v1 = 1LL;
      if ( GetFirmwareType(&FirmwareType) )
      {
        if ( FirmwareType == FirmwareTypeUefi )
          v1 = 5LL;
      }
    }
    *(_QWORD *)v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v6 = v22[v1];
    v14 = -1LL;
    v15 = -1LL;
    LODWORD(v1) = SystemSettings::DataModel::GetResourceStringById(v6, (STRSAFE_LPWSTR *)v13, v7);
    if ( (int)v1 >= 0 )
    {
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v1 = (__int64)L"SystemSettings_Misc_Restart_Multiuser";
      if ( !(unsigned int)GetOtherUsersCount(v9, v8) )
        v1 = (__int64)L"SystemSettings_Misc_Restart_Singleuser";
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      LODWORD(v1) = SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)v1,
                      (STRSAFE_LPWSTR *)v16,
                      v10);
      if ( (int)v1 >= 0 )
      {
        LODWORD(v1) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        (__int64)v13,
                        v16);
        if ( (int)v1 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)this + 216,
            (__int64)v13);
          *((_BYTE *)this + 208) = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)v1;
}
