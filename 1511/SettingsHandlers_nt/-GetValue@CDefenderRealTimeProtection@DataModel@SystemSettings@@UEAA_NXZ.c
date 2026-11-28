/*
 * XREFs of ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801FF2F0
 * Callers:
 *     ??0CDefenderRealTimeProtection@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE350 (--0CDefenderRealTimeProtection@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x1801FCEC4 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801FD57C (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::GetValue(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int *Value; // rbx
  int v4; // edi
  unsigned int v5; // ecx
  CDataLayerBase *v6; // rcx
  bool v7; // di
  unsigned int v8; // ecx
  __int64 v9; // rsi
  BOOL v11; // [rsp+28h] [rbp-40h]
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h]

  v12 = 0;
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
  v4 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
        &asc_18032C040[479LL - v5],
        this);
  }
  CDataLayerBase::GetValue(v2, L"Real-Time Protection", L"DisableRealtimeMonitoring", &v12, (int *)this + 46);
  *((_DWORD *)this + 47) = *((_DWORD *)this + 46) == 0;
  if ( !*((_DWORD *)this + 46) || !CDataLayerBase::IsEnabled(v6) )
    v4 = 0;
  *((_DWORD *)this + 46) = v4;
  v7 = v12 == 0;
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
      0xBu,
      &WPP_aeb6bd54587dec6ceb00b13a03e6f140_Traceguids,
      &asc_18032C040[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v7;
}
