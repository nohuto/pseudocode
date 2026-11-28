/*
 * XREFs of ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A9038
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A7DA0 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180097B08 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800B2868 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_Initialize(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int WcmProperties; // ebp
  unsigned int v5; // edx
  __int64 v6; // rsi
  int v8; // [rsp+28h] [rbp-40h]
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v3],
        this);
  }
  *((_BYTE *)this + 240) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    *((char **)this + 31),
    (__int64)this);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 31),
                    2LL,
                    (char *)this + 256);
  if ( WcmProperties >= 0 )
  {
    *((_BYTE *)this + 1452) = 1;
    if ( (unsigned int)(*((_DWORD *)this + 69) - 2) <= 1 )
      WcmProperties = GetWlanNetworkConnectionAttributes(
                        (const struct _GUID *)this + 16,
                        (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)this + 848));
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = WcmProperties;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
      &asc_180390C80[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)WcmProperties;
}
