/*
 * XREFs of ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A7DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A9038 (-_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::GetSettingsCollection(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int AdapterSettings; // edi
  unsigned int v6; // edx
  __int64 v7; // rsi
  int v9; // [rsp+28h] [rbp-40h]
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v4],
        (char *)this - 32);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  AdapterSettings = 0;
  if ( !*((_BYTE *)this + 208) )
  {
    AdapterSettings = SystemSettings::DataModel::CWifiAdapterProperties::_Initialize((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this - 32));
    if ( AdapterSettings >= 0 )
      AdapterSettings = SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this - 32));
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = AdapterSettings;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xBu,
      &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
      &asc_180390C80[v7],
      (char *)this - 32,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)AdapterSettings;
}
