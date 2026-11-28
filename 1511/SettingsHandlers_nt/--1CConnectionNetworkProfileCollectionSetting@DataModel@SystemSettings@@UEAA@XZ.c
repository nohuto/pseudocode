/*
 * XREFs of ??1CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B244
 * Callers:
 *     ??_ECConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CB90 (--_ECConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::~CConnectionNetworkProfileCollectionSetting(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this)
{
  _QWORD *v2; // r14
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  DWORD v6; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v8; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 192);
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::`vftable';
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC8u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC8u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    *((_QWORD *)this + 28),
    v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC9u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC9u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
