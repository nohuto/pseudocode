/*
 * XREFs of ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFCF8
 * Callers:
 *     ??_GCFlightsMusProgressRing@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E01F0 (--_GCFlightsMusProgressRing@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180068584 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801DEE30 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801E43F4 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::~CFlightsMusProgressRing(
        SystemSettings::DataModel::CFlightsMusProgressRing *this)
{
  RTL_SRWLOCK *v2; // rbx
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusProgressRing::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::FindMyDeviceOtherAdminsString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderExclusionString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CFlightsMusProgressRing::`vftable';
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)Instance,
    v2);
  if ( !*((_BYTE *)this + 260) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
           *((_QWORD *)this + 33),
           SystemTimeAsFileTime);
    v4 = 1;
    FlightSettingsTelemetryClass::FlightSettingsLoading<bool,unsigned __int64 &>((__int64)&v4, (__int64)&v6);
    *((_BYTE *)this + 260) = 1;
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>(this);
}
