/*
 * XREFs of ?GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z @ 0x1800A5D0C
 * Callers:
 *     ?GetProperty@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180066C80 (-GetProperty@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AB564 (-_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A7210 (-_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetNetworkConnectivity(const struct _GUID *a1, enum NLM_CONNECTIVITY *a2)
{
  struct INetworkConnection *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int NetworkConnectionFromAdapterId; // r15d
  struct INetworkConnection *v8; // rbx
  enum NLM_CONNECTIVITY v9; // r8d
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // r14
  __int64 v16; // [rsp+20h] [rbp-30h]
  struct INetworkConnection *v17[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v18; // [rsp+98h] [rbp+48h] BYREF
  enum NLM_CONNECTIVITY v19; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v17[1] = (struct INetworkConnection *)-2LL;
  Value = (struct INetworkConnection *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = (struct INetworkConnection *)&TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17[2] = Value;
  if ( Value )
    ++LODWORD(Value->lpVtbl);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->lpVtbl);
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6],
      (__int64)a1);
  }
  *a2 = NLM_CONNECTIVITY_DISCONNECTED;
  v17[0] = 0LL;
  NetworkConnectionFromAdapterId = _GetNetworkConnectionFromAdapterId(a1, v17);
  v8 = v17[0];
  if ( NetworkConnectionFromAdapterId < 0
    || (NetworkConnectionFromAdapterId = ((__int64 (__fastcall *)(struct INetworkConnection *, enum NLM_CONNECTIVITY *))v17[0]->lpVtbl->GetConnectivity)(
                                           v17[0],
                                           &v19),
        NetworkConnectionFromAdapterId < 0) )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = v19;
    *a2 = v19;
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_26;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v11 = 5 * (LODWORD(Value->lpVtbl) + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      LODWORD(v16) = v9;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
        &asc_180300E90[v12],
        v16);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v13 = 5 * LODWORD(Value->lpVtbl);
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = NetworkConnectionFromAdapterId;
    WPP_SF_sD((TRACEHANDLE)v10[2], 0x1Du, &WPP_3a241f3011598b7219bef226ce010158_Traceguids, &asc_180300E90[v14], v16);
  }
LABEL_26:
  if ( v8 )
    ((void (__fastcall *)(struct INetworkConnection *))v8->lpVtbl->Release)(v8);
  if ( Value )
    --LODWORD(Value->lpVtbl);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)NetworkConnectionFromAdapterId;
}
