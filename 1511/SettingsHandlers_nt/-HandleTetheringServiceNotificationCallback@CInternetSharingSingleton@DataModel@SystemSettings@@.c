/*
 * XREFs of ?HandleTetheringServiceNotificationCallback@CInternetSharingSingleton@DataModel@SystemSettings@@SAXPEAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x1800747C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180074020 (-HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::HandleTetheringServiceNotificationCallback(
        SystemSettings::DataModel::CInternetSharingSingleton *a1,
        int a2,
        int *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v7],
        a1);
  }
  SystemSettings::DataModel::CInternetSharingSingleton::HandleTetheringServiceNotification(a1, a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v9]);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
}
