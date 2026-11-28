/*
 * XREFs of ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4808
 * Callers:
 *     ??_GCFlightsMusProgressRing@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4CA0 (--_GCFlightsMusProgressRing@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800333F4 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801B2E38 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801B8F14 (SystemSettings--DataModel--s_TimeDiffInMs.c)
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
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)Instance,
    v2);
  if ( !*((_BYTE *)this + 244) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
           *((_QWORD *)this + 31),
           SystemTimeAsFileTime);
    v4 = 1;
    FlightSettingsTelemetryClass::FlightSettingsLoading<bool,unsigned __int64 &>((__int64)&v4, (__int64)&v6);
    *((_BYTE *)this + 244) = 1;
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDisplayStringSetting>(this);
}
