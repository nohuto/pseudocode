/*
 * XREFs of ?GetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800E4CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_IsWwaTelemetryCollectionOn@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800E74C0 (-_IsWwaTelemetryCollectionOn@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEA.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::GetValue(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this)
{
  SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  int IsWwaTelemetryCollectionOn; // eax
  bool v6; // cl
  bool v7; // si
  unsigned int v8; // ecx
  __int64 v9; // rdi
  BOOL v11; // [rsp+28h] [rbp-40h]
  bool v12; // [rsp+78h] [rbp+10h] BYREF
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_92ca5294ab253f3c9e218639c5735a9b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_92ca5294ab253f3c9e218639c5735a9b_Traceguids,
        &asc_1803949E0[479LL - v4],
        this);
  }
  IsWwaTelemetryCollectionOn = SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_IsWwaTelemetryCollectionOn(
                                 v2,
                                 &v12);
  v6 = v12;
  if ( IsWwaTelemetryCollectionOn < 0 )
    v6 = 0;
  v7 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_92ca5294ab253f3c9e218639c5735a9b_Traceguids,
      &asc_1803949E0[v9],
      this,
      v11,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v7;
}
