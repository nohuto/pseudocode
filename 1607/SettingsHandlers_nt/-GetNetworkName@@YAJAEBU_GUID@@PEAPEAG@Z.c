/*
 * XREFs of ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B2688
 * Callers:
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AFC88 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800B3AF4 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetNetworkName(const struct _GUID *a1, unsigned __int16 **a2)
{
  struct INetwork *Value; // rdi
  int NetworkFromAdapterId; // r14d
  struct INetwork *v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r9
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-30h]
  struct INetwork *v14[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v15; // [rsp+98h] [rbp+48h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v14[1] = (struct INetwork *)-2LL;
  Value = (struct INetwork *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = (struct INetwork *)&TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  if ( Value )
    ++LODWORD(Value->lpVtbl);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0LL;
  v14[0] = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, v14);
  v6 = v14[0];
  if ( NetworkFromAdapterId >= 0 )
  {
    bstrString = 0LL;
    NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, BSTR *))v14[0]->lpVtbl->GetName)(
                             v14[0],
                             &bstrString);
    if ( NetworkFromAdapterId >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( bstrString[v9] );
      _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (const unsigned __int16 *)bstrString, v9, v13, a2);
    }
    SysFreeString(bstrString);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * LODWORD(Value->lpVtbl);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v11],
      NetworkFromAdapterId);
  }
  if ( v6 )
    ((void (__fastcall *)(struct INetwork *))v6->lpVtbl->Release)(v6);
  if ( Value )
    --LODWORD(Value->lpVtbl);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)NetworkFromAdapterId;
}
