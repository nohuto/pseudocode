/*
 * XREFs of ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FDE24
 * Callers:
 *     ??$Make@V?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@@12@XZ @ 0x1801FB46C (--$Make@V-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerp.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F790 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D7FFC (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>(
        __int64 a1)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)a1);
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 224) = a1 + 216;
  *(_QWORD *)(a1 + 216) = a1 + 216;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)(a1 + 208) = &SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::`vftable';
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_BYTE *)(a1 + 256) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    0LL,
    a1 + 208);
  return a1;
}
