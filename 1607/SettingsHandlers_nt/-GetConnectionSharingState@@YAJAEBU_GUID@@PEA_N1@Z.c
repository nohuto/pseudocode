/*
 * XREFs of ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800B1468
 * Callers:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180099AF8 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800B3AF4 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetConnectionSharingState(const struct _GUID *a1, bool *a2, bool *a3)
{
  struct INetwork *Value; // rdi
  int NetworkFromAdapterId; // r14d
  bool v8; // r15
  struct INetwork *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  int v15; // [rsp+30h] [rbp-40h] BYREF
  DWORD v16; // [rsp+34h] [rbp-3Ch] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  struct INetwork *v18[3]; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+58h] [rbp-18h] BYREF

  v18[1] = (struct INetwork *)-2LL;
  Value = (struct INetwork *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  NetworkFromAdapterId = 0;
  if ( !Value )
  {
    Value = (struct INetwork *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18[2] = Value;
  if ( Value )
    ++LODWORD(Value->lpVtbl);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  *a2 = 0;
  *a3 = 0;
  v8 = 0;
  if ( IsUserEligibleForSNL() )
  {
    v18[0] = 0LL;
    NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, v18);
    v9 = v18[0];
    if ( NetworkFromAdapterId >= 0 )
    {
      NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, struct _GUID *))v18[0]->lpVtbl->GetNetworkId)(
                               v18[0],
                               &v19);
      if ( NetworkFromAdapterId >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&v19);
        v8 = IsNetworkEligibleForSNL(&v19);
        if ( ((int (__fastcall *)(struct INetwork *, int *))v9->lpVtbl->GetCategory)(v9, &v15) >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v10 = 5 * (LODWORD(Value->lpVtbl) + 1);
            if ( v10 > 0x1E1 )
              v11 = 0LL;
            else
              v11 = 479LL - v10;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              18,
              (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
              (unsigned int)&asc_180391BB0[v11],
              v15);
          }
          *a3 = v15 != 0;
        }
      }
    }
    if ( v9 )
      ((void (__fastcall *)(struct INetwork *))v9->lpVtbl->Release)(v9);
  }
  *a2 = v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * LODWORD(Value->lpVtbl);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v13],
      NetworkFromAdapterId);
  }
  if ( Value )
    --LODWORD(Value->lpVtbl);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)NetworkFromAdapterId;
}
