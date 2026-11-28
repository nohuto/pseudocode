/*
 * XREFs of ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180165FA8
 * Callers:
 *     ??$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizePreview@Personalization@SystemSettings@@@12@XZ @ 0x180165ED0 (--$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049798 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180144F80 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801523D8 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180166F80 (-Register@-$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall SystemSettings::Personalization::PersonalizePreview::PersonalizePreview(LPVOID *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  this[30] = 0LL;
  this[29] = this + 28;
  this[28] = this + 28;
  this[34] = 0LL;
  this[33] = this + 32;
  this[32] = this + 32;
  this[38] = 0LL;
  this[37] = this + 36;
  this[36] = this + 36;
  *this = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  this[27] = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  this[31] = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  this[35] = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::CCallback'};
  this[39] = 0LL;
  SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(this + 39);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)(this + 27));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (__int64)(this + 31));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Register(
    v4,
    this + 35);
  return this;
}
