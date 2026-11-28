/*
 * XREFs of ?SetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180200210
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FFC04 (-RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FFD28 (-RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801FFF44 (-SetValue@CDataLayerBase@@QEAAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::SetValue(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        unsigned __int8 a2)
{
  int v4; // esi
  int *Value; // rbx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h]

  v4 = 0;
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
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
      &asc_18032C040[v8],
      this,
      a2,
      -2LL);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v4 = CDataLayerBase::SetValue(
           (_RTL_CRITICAL_SECTION *)v6,
           L"Real-Time Protection",
           L"DisableRealtimeMonitoring",
           a2 == 0);
    if ( v4 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::RealTimeProtectionON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::RealTimeProtectionOFF();
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v4;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0xDu,
      &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
      &asc_18032C040[v10],
      this,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v4;
}
