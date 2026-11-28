/*
 * XREFs of ??0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E9760
 * Callers:
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801EC548 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801EDCA4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801EFB4C (-Register@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataM.c)
 */

SystemSettings::DataModel::COptionalFeaturesUninstall *__fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::COptionalFeaturesUninstall(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this)
{
  DWORD v2; // ecx
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  unsigned int v7; // edx
  DWORD v9; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::COptionalFeaturesUninstall *)((char *)this + 32));
  v2 = __g_tracingTlsSlot;
  *(_QWORD *)this = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::COptionalFeaturesUninstall::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  Value = (int *)TlsGetValue(v2);
  v9 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        &asc_1803B7750[479LL - v5],
        this);
  }
  *((_DWORD *)this + 56) = 4;
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Register((char *)Current + 40);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
        &asc_1803B7750[479LL - v7],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return this;
}
