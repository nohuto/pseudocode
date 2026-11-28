/*
 * XREFs of ??1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18002B524
 * Callers:
 *     ??_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002B5C0 (--_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::~CFindMyPenInvalidLocationHandler(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFindMyPenTimeInfoHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLangugeInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`vftable';
  if ( *((_BYTE *)this + 248) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(*(_QWORD *)(*((_QWORD *)this + 12) + 16LL));
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
}
