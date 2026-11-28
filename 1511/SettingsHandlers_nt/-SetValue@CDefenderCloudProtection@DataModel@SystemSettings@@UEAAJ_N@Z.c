/*
 * XREFs of ?SetValue@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180200050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE770 (-CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE894 (-CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?SetValue@CDataLayerBase@@QEAAJPEBG0K@Z @ 0x1801FFF44 (-SetValue@CDataLayerBase@@QEAAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::SetValue(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        unsigned __int8 a2)
{
  int v4; // esi
  unsigned int v5; // ebp
  int *Value; // rbx
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  int *v16; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = a2 != 0 ? 2 : 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
      &asc_18032C040[v9],
      this,
      a2,
      -2LL);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 46) )
  {
    v4 = CDataLayerBase::SetValue((_RTL_CRITICAL_SECTION *)v7, L"SpyNet", L"SpyNetReporting", v5);
    if ( v4 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::CloudProtectionON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::CloudProtectionOFF();
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v4;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x11u,
      &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
      &asc_18032C040[v11],
      this,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v4;
}
