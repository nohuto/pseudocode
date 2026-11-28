/*
 * XREFs of ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0
 * Callers:
 *     ?CreateInstance@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B5360 (-CreateInstance@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AEEE4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??$?0$$$V@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B2730 (--$-0$$$V@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@AEAA@U-$integral_constant@D$0.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x1801B3B40 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ??0FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801B4504 (--0FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 *     ??1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801B48CC (--1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B48F8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z @ 0x1801B5E70 (-GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z.c)
 *     ?_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801B8914 (-_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180211C60 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *__fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::CFlightsMusEnablePreviewBuilds(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  char *Instance; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  char *v4; // rax
  char *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *v8; // rcx
  CallerIdentity *v9; // rcx
  void **v10; // r8
  char v11; // dl
  __int64 v12; // rdi
  bool v13; // zf
  struct _GUID v15; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v16[40]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v18[320]; // [rsp+2B8h] [rbp+1B0h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CPCSystemActivationLearnMore::`vftable';
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  *((_QWORD *)this + 36) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsPageActivity((SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *)((char *)this + 344));
  Instance = (char *)SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    Instance,
    (__int64)this + 192);
  v4 = (char *)SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v3);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v4,
    (__int64)this + 224);
  v5 = (char *)SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    v5,
    (__int64)this + 256);
  v7 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
    v7,
    (SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *)((char *)this + 312));
  *((_DWORD *)this + 44) = 3;
  *((_BYTE *)this + 332) = SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_RestartRequired(v8);
  *((_BYTE *)this + 333) = 0;
  *(_QWORD *)&v15.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (int)CallerIdentity::GetCoreWindowForCurrentThread(v9, &v15, v10) >= 0 )
  {
    v12 = *(_QWORD *)&v15.Data1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 72LL))(v12, (char *)this + 336);
  }
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsPageActivity(
    (FlightSettingsTelemetryClass::FlightSettingsPageActivity *)v18,
    v11);
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)v18,
    0);
  v13 = *((_DWORD *)this + 94) == 0;
  v16[0] = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)this + 344,
    !v13);
  v17[0] = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::operator=((char *)this + 344, v16);
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::~FlightSettingsPageActivity((FlightSettingsTelemetryClass::FlightSettingsPageActivity *)v17);
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::~FlightSettingsPageActivity((FlightSettingsTelemetryClass::FlightSettingsPageActivity *)v16);
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::~FlightSettingsPageActivity((FlightSettingsTelemetryClass::FlightSettingsPageActivity *)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return this;
}
