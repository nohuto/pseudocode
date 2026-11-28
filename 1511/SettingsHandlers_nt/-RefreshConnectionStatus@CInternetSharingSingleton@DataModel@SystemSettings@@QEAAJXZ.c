/*
 * XREFs of ?RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180075504
 * Callers:
 *     ?GetValue@CInternetSharingEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180072C10 (-GetValue@CInternetSharingEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAXUListenerCallbackEventData@23@@Z @ 0x180073B90 (-HandleNotification@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAXUListenerCallbackEv.c)
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B16F4 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::RefreshConnectionStatus(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int WcmProperties; // ebp
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-290h]
  _OWORD v12[39]; // [rsp+40h] [rbp-278h] BYREF
  DWORD v13; // [rsp+2C0h] [rbp+8h] BYREF
  int TlsValue; // [rsp+2C8h] [rbp+10h] BYREF
  int *v15; // [rsp+2D0h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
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
        0x16u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v3],
        this);
  }
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*((_QWORD *)this + 28), 3LL, v12);
  if ( WcmProperties >= 0 )
  {
    *((_BYTE *)this + 202) = 1;
    *(_OWORD *)((char *)this + 204) = v12[0];
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_27;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      goto LABEL_21;
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)this + 204);
    goto LABEL_20;
  }
  *((_BYTE *)this + 202) = 0;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_27;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      (unsigned int)&asc_1802FB8C0[v7],
      WcmProperties);
LABEL_20:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_21:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = WcmProperties;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x19u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v9],
      this,
      v11,
      -2LL);
  }
LABEL_27:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)WcmProperties;
}
