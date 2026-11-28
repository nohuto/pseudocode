/*
 * XREFs of ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180074CF4
 * Callers:
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ @ 0x180074B7C (--$Make@VCHighContrastTheme@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCHi.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(RTL_SRWLOCK *this)
{
  __int64 v2; // rbp
  int *v3; // rsi
  DWORD *v4; // rdi
  DWORD SysColor; // eax

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  this[29].Ptr = 0LL;
  this[28].Ptr = &this[27];
  this[27].Ptr = &this[27];
  this->Ptr = &SystemSettings::DataModel::CHighContrastTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[26].Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  LODWORD(this[30].Ptr) = 0;
  this[31].Ptr = 0LL;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  LODWORD(this[42].Ptr) = 0;
  InitializeSRWLock(this + 43);
  v2 = 8LL;
  this[45].Ptr = 0LL;
  v3 = (int *)&unk_1802D4C48;
  LODWORD(this[44].Ptr) = 7;
  v4 = (DWORD *)&this[34];
  this[10].Ptr = &this[44];
  do
  {
    SysColor = GetSysColor(*v3);
    v4[1] = SysColor;
    v3 += 4;
    *v4 = SysColor;
    v4 += 2;
    --v2;
  }
  while ( v2 );
  return this;
}
