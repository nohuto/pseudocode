/*
 * XREFs of ??0CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@QEAA@XZ @ 0x1801434B4
 * Callers:
 *     ??$Make@VCCHSWubiIME_DefaultMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_DefaultMode@DataModel@SystemSettings@@@12@XZ @ 0x18013DD58 (--$Make@VCCHSWubiIME_DefaultMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     ??0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180145164 (--0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180168438 (-Register@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSWubiIME_DefaultMode *__fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::CCHSWubiIME_DefaultMode(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this)
{
  SystemSettings::DataModel::CLanguageIMEListSettingBase::CLanguageIMEListSettingBase(this);
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`vftable';
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::Register(&g_CHSWubiIMELogicSingleton);
  return this;
}
