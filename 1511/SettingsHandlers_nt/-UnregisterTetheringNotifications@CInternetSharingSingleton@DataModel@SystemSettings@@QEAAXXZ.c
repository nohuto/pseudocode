/*
 * XREFs of ?UnregisterTetheringNotifications@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180076C24
 * Callers:
 *     ?OnSingletonDeinit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x180074F10 (-OnSingletonDeinit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::UnregisterTetheringNotifications(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int v5; // r8d
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // edx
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
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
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
        0x32u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = *((_DWORD *)this + 59);
  if ( v5 )
  {
    if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 )
    {
      v6 = 5 * (*Value + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      WPP_SF_sD(
        (unsigned int)v3[2],
        51,
        (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        (unsigned int)&asc_1802FB8C0[v7],
        v5);
    }
    TetheringUnregisterNotification(*((unsigned int *)this + 59));
    *((_DWORD *)this + 59) = 0;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x34u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x34u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v8],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
