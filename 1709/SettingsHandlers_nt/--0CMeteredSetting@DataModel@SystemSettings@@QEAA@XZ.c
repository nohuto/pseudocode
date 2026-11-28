/*
 * XREFs of ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180183F28
 * Callers:
 *     ??$Make@VCMeteredSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMeteredSetting@DataModel@SystemSettings@@@12@XZ @ 0x180183DF8 (--$Make@VCMeteredSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMe.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049740 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180224F9C (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMeteredSetting *__fastcall SystemSettings::DataModel::CMeteredSetting::CMeteredSetting(
        SystemSettings::DataModel::CMeteredSetting *this)
{
  char v2; // al
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CMeteredSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMeteredSetting::`vftable';
  *((_DWORD *)this + 62) = 0;
  GetCurrentUserConnectedState((bool *)&pcbData);
  v2 = pcbData;
  if ( !(_BYTE)pcbData )
  {
    pcbData = 4;
    v2 = !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
            L"SkipConnectedUserCheck",
            0x18u,
            0LL,
            &pvData,
            &pcbData)
      && pcbData == 4
      && pvData;
  }
  *((_BYTE *)this + 252) = v2;
  return this;
}
