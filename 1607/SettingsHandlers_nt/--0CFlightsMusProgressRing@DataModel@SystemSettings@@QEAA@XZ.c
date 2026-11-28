/*
 * XREFs of ??0CFlightsMusProgressRing@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF7B0
 * Callers:
 *     ?CreateInstance@CFlightsMusProgressRing@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801E06E0 (-CreateInstance@CFlightsMusProgressRing@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800692EC (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DB69C (-Register@-$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@S.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1801E2DE0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@D.c)
 */

SystemSettings::DataModel::CFlightsMusProgressRing *__fastcall SystemSettings::DataModel::CFlightsMusProgressRing::CFlightsMusProgressRing(
        SystemSettings::DataModel::CFlightsMusProgressRing *this)
{
  char *Instance; // rax

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_DWORD *)this + 50) = 0;
  *((_BYTE *)this + 204) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusProgressRing::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::FindMyDeviceOtherAdminsString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderExclusionString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CFlightsMusProgressRing::`vftable';
  Instance = (char *)SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::Register(
    Instance,
    (__int64)this + 224);
  *((_DWORD *)this + 64) = 1;
  *((_BYTE *)this + 260) = 0;
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>::StartGenericAsyncWork(
    this,
    this);
  return this;
}
