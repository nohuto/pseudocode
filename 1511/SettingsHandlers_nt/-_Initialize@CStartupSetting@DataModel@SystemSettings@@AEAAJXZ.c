/*
 * XREFs of ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019FF54
 * Callers:
 *     ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18019FC20 (-GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019FDD0 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800FBE10 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?GetOtherUsersCount@@YAIPEA_N0@Z @ 0x1802072B0 (-GetOtherUsersCount@@YAIPEA_N0@Z.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x18021CA6C (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::_Initialize(
        SystemSettings::DataModel::CStartupSetting *this)
{
  int ResourceStringById; // ebx
  const unsigned __int16 *v3; // rdx
  void *v4; // rcx
  const CHAR *v5; // rdx
  unsigned __int16 **v6; // r8
  bool *v7; // rdx
  bool *v8; // rcx
  wchar_t *v9; // rbx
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

  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 192)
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
      ResourceStringById = 1;
      if ( GetFirmwareType(&FirmwareType) )
      {
        if ( FirmwareType == FirmwareTypeUefi )
          ResourceStringById = 5;
      }
    }
    *(_QWORD *)v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v14 = -1LL;
    v15 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           v22[ResourceStringById],
                           (STRSAFE_LPWSTR *)v13,
                           v6);
    if ( ResourceStringById >= 0 )
    {
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v9 = L"SystemSettings_Misc_Restart_Multiuser";
      if ( !GetOtherUsersCount(v8, v7) )
        v9 = L"SystemSettings_Misc_Restart_Singleuser";
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v9,
                             (STRSAFE_LPWSTR *)v16,
                             v10);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                               (__int64)v13,
                               v16);
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)this + 200,
            (__int64)v13);
          *((_BYTE *)this + 192) = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)ResourceStringById;
}
