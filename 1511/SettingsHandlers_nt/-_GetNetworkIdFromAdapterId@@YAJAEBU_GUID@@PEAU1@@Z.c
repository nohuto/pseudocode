/*
 * XREFs of ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800A7648
 * Callers:
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800A6988 (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_s_guid_ @ 0x180078F2C (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A7574 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetNetworkIdFromAdapterId(const struct _GUID *a1, struct _GUID *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int NetworkFromAdapterId; // ebp
  struct INetwork *v8; // rbx
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // r14
  __int64 v15; // [rsp+20h] [rbp-58h]
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  struct INetwork *v18; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6]);
  }
  *a2 = GUID_NULL;
  v18 = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, &v18);
  v8 = v18;
  if ( NetworkFromAdapterId < 0
    || (NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, struct _GUID *))v18->lpVtbl->GetNetworkId)(
                                 v18,
                                 a2),
        NetworkFromAdapterId < 0) )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_26;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v10 = 5 * (*Value + 1);
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      WPP_SF_s_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
        &asc_180300E90[v11],
        (__int64)a2);
      v9 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = NetworkFromAdapterId;
    WPP_SF_sD((TRACEHANDLE)v9[2], 0xFu, &WPP_3a241f3011598b7219bef226ce010158_Traceguids, &asc_180300E90[v13], v15);
  }
LABEL_26:
  if ( v8 )
    ((void (__fastcall *)(struct INetwork *))v8->lpVtbl->Release)(v8);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)NetworkFromAdapterId;
}
