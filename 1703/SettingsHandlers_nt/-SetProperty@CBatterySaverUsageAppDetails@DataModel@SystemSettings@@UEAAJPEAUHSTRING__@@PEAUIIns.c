/*
 * XREFs of ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3D94 (-IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPE.c)
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?SetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6330 (-SetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@.c)
 *     ?SetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TaskPolicy@12@@Z @ 0x1800A7F78 (-SetTaskPolicy@DataModel@SystemSettings@@YAJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::SetProperty(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int IsDesktopAppBackgroundManageable; // ebx
  const unsigned __int16 *v7; // r8
  char v8; // r15
  const unsigned __int16 *v9; // r8
  __int64 v10; // rbx
  void **StringRawBuffer; // rax
  void **v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // esi
  void **v16; // rax
  void **v17; // rax
  const unsigned __int16 *v18; // r8
  __int64 v19; // rbx
  void **v20; // rax
  void **v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // esi
  void **v25; // rax
  void **v26; // rax
  bool v28; // [rsp+20h] [rbp-40h] BYREF
  __int64 v29[2]; // [rsp+28h] [rbp-38h] BYREF
  void **v30; // [rsp+38h] [rbp-28h]
  void *v31[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v33; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF

  v29[1] = -2LL;
  v33 = 0;
  v29[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  IsDesktopAppBackgroundManageable = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                                       a3,
                                       &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                                       v29);
  if ( IsDesktopAppBackgroundManageable < 0 )
    goto LABEL_29;
  IsDesktopAppBackgroundManageable = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v29[0] + 144LL))(
                                       v29[0],
                                       &v33);
  if ( IsDesktopAppBackgroundManageable < 0 )
    goto LABEL_29;
  v8 = v33 != 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EDF0, v7) )
  {
    LOBYTE(string) = 0;
    IsDesktopAppBackgroundManageable = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(
                                         this,
                                         (bool *)&string);
    if ( IsDesktopAppBackgroundManageable < 0 )
      goto LABEL_29;
    v28 = 0;
    IsDesktopAppBackgroundManageable = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
                                         (SystemSettings::StorageSenseHandlers::CAppTileData **)this,
                                         &v28);
    if ( IsDesktopAppBackgroundManageable < 0 )
      goto LABEL_29;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033EED8);
    if ( (_BYTE)string )
    {
      string = 0LL;
      v10 = *((_QWORD *)this + 30);
      WindowsDeleteString(0LL);
      string = 0LL;
      IsDesktopAppBackgroundManageable = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(
                                           v10,
                                           &string);
      if ( IsDesktopAppBackgroundManageable < 0 )
      {
LABEL_28:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_29;
      }
      v30 = v31;
      StringRawBuffer = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
      v12 = std::wstring::wstring(v31, StringRawBuffer);
      LOBYTE(v13) = -v8;
      v14 = SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::SetThrottlePolicyForFriendlyName(
              v13,
              v12,
              2 - (unsigned int)(v8 != 0));
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x261,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
          (const char *)(unsigned int)v14);
        IsDesktopAppBackgroundManageable = v15;
        goto LABEL_28;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033EEB0);
    }
    else
    {
      if ( !v28 )
        goto LABEL_18;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      IsDesktopAppBackgroundManageable = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                                           *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                                           &string);
      if ( IsDesktopAppBackgroundManageable < 0 )
        goto LABEL_28;
      v30 = v31;
      v16 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      v17 = std::wstring::wstring(v31, v16);
      IsDesktopAppBackgroundManageable = SystemSettings::DataModel::SetTaskPolicy(v17, v8 != 0 ? 1 : 3);
      if ( IsDesktopAppBackgroundManageable < 0 )
        goto LABEL_28;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033EE90);
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
LABEL_18:
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EEB0, v9) )
  {
    string = 0LL;
    v19 = *((_QWORD *)this + 30);
    WindowsDeleteString(0LL);
    string = 0LL;
    IsDesktopAppBackgroundManageable = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL))(
                                         v19,
                                         &string);
    if ( IsDesktopAppBackgroundManageable < 0 )
      goto LABEL_28;
    v30 = v31;
    v20 = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v21 = std::wstring::wstring(v31, v20);
    LOBYTE(v22) = -v8;
    v23 = SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::SetThrottlePolicyForFriendlyName(
            v22,
            v21,
            3 - (unsigned int)(v8 != 0));
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x27B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
        (const char *)(unsigned int)v23);
      IsDesktopAppBackgroundManageable = v24;
      goto LABEL_28;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033EED8);
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033EE90, v18) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    IsDesktopAppBackgroundManageable = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                                         *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 30),
                                         &string);
    if ( IsDesktopAppBackgroundManageable >= 0 )
    {
      v30 = v31;
      v25 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      v26 = std::wstring::wstring(v31, v25);
      IsDesktopAppBackgroundManageable = SystemSettings::DataModel::SetTaskPolicy(v26, (unsigned int)(v8 != 0) + 2);
      if ( IsDesktopAppBackgroundManageable >= 0 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033EED8);
    }
    goto LABEL_28;
  }
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  return (unsigned int)IsDesktopAppBackgroundManageable;
}
