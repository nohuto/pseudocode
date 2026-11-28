/*
 * XREFs of ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A5F38
 * Callers:
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B3098 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A7574 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetNetworkName(const struct _GUID *a1, unsigned __int16 **a2)
{
  struct INetwork *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int NetworkFromAdapterId; // r15d
  struct INetwork *v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // r14
  __int64 v15; // [rsp+20h] [rbp-30h]
  struct INetwork *v16[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v17; // [rsp+98h] [rbp+48h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v16[1] = (struct INetwork *)-2LL;
  Value = (struct INetwork *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = (struct INetwork *)&TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16[2] = Value;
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
      0x19u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6],
      (__int64)a1);
  }
  *a2 = 0LL;
  v16[0] = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, v16);
  v8 = v16[0];
  if ( NetworkFromAdapterId >= 0 )
  {
    bstrString = 0LL;
    NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, BSTR *))v16[0]->lpVtbl->GetName)(
                             v16[0],
                             &bstrString);
    if ( NetworkFromAdapterId >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( bstrString[v11] );
      _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (const unsigned __int16 *)bstrString, v11, v15, a2);
    }
    SysFreeString(bstrString);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * LODWORD(Value->lpVtbl);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = NetworkFromAdapterId;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v13],
      v15);
  }
  if ( v8 )
    ((void (__fastcall *)(struct INetwork *))v8->lpVtbl->Release)(v8);
  if ( Value )
    --LODWORD(Value->lpVtbl);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)NetworkFromAdapterId;
}
