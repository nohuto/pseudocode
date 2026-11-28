/*
 * XREFs of ??0CInternetSharingRemoteStart@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F390
 * Callers:
 *     ??$Make@VCInternetSharingRemoteStart@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetSharingRemoteStart@DataModel@SystemSettings@@@12@XZ @ 0x18006E864 (--$Make@VCInternetSharingRemoteStart@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?Register@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180075754 (-Register@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CInternetSharingRemoteStart *__fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::CInternetSharingRemoteStart(
        SystemSettings::DataModel::CInternetSharingRemoteStart *this)
{
  __int64 v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  DWORD v6; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF
  int *v8; // [rsp+78h] [rbp+20h]

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CInternetSharingRemoteStart::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CInternetSharingRemoteStart::`vftable';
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
        0xBEu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBEu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::Register(
    v2,
    (char *)this + 184);
  *((_BYTE *)this + 216) = HIBYTE(word_1803A14EC);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  return this;
}
