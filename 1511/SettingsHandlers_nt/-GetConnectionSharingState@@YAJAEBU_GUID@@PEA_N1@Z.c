/*
 * XREFs of ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800A484C
 * Callers:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DC60 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AB564 (-_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A7574 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetConnectionSharingState(const struct _GUID *a1, bool *a2, bool *a3)
{
  int *Value; // rsi
  int NetworkFromAdapterId; // r15d
  unsigned int v8; // ecx
  __int64 v9; // rcx
  bool v10; // r12
  struct INetwork *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+20h] [rbp-60h]
  int v20; // [rsp+30h] [rbp-50h] BYREF
  DWORD v21; // [rsp+34h] [rbp-4Ch] BYREF
  struct INetwork *v22; // [rsp+38h] [rbp-48h] BYREF
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  bool *v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+50h] [rbp-30h]
  int *v26; // [rsp+58h] [rbp-28h]
  struct _GUID v27; // [rsp+60h] [rbp-20h] BYREF

  v25 = -2LL;
  v24 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  NetworkFromAdapterId = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v9],
      (__int64)a1);
  }
  *a2 = 0;
  *a3 = 0;
  v10 = 0;
  if ( IsUserEligibleForSNL() )
  {
    v22 = 0LL;
    NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, &v22);
    v11 = v22;
    if ( NetworkFromAdapterId >= 0 )
    {
      NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, struct _GUID *))v22->lpVtbl->GetNetworkId)(
                               v22,
                               &v27);
      if ( NetworkFromAdapterId >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v12 = 5 * (*Value + 1);
          if ( v12 > 0x1E1 )
            v13 = 0LL;
          else
            v13 = 479LL - v12;
          WPP_SF_s_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
            &asc_180300E90[v13],
            (__int64)&v27);
        }
        v10 = IsNetworkEligibleForSNL(&v27);
        if ( ((int (__fastcall *)(struct INetwork *, int *))v11->lpVtbl->GetCategory)(v11, &v20) >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v14 = 5 * (*Value + 1);
            if ( v14 > 0x1E1 )
              v15 = 0LL;
            else
              v15 = 479LL - v14;
            LODWORD(v19) = v20;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
              &asc_180300E90[v15],
              v19);
          }
          *a3 = v20 != 0;
        }
      }
    }
    if ( v11 )
      ((void (__fastcall *)(struct INetwork *))v11->lpVtbl->Release)(v11);
  }
  *v24 = v10;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = NetworkFromAdapterId;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v17],
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)NetworkFromAdapterId;
}
