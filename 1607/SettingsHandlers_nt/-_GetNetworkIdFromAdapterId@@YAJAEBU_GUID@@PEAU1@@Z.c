/*
 * XREFs of ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800B3BBC
 * Callers:
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800B30AC (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800B3AF4 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetNetworkIdFromAdapterId(const struct _GUID *a1, struct _GUID *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int NetworkFromAdapterId; // ebp
  struct INetwork *v8; // rbx
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  struct INetwork *v15; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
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
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v6]);
  }
  *a2 = GUID_NULL;
  v15 = 0LL;
  NetworkFromAdapterId = _GetNetworkFromAdapterId(a1, &v15);
  v8 = v15;
  if ( NetworkFromAdapterId < 0 )
    goto LABEL_16;
  NetworkFromAdapterId = ((__int64 (__fastcall *)(struct INetwork *, struct _GUID *))v15->lpVtbl->GetNetworkId)(v15, a2);
  if ( NetworkFromAdapterId < 0 )
    goto LABEL_16;
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_23;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2);
LABEL_16:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sD(
      (unsigned int)v9[2],
      15,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v11],
      NetworkFromAdapterId);
  }
LABEL_23:
  if ( v8 )
    ((void (__fastcall *)(struct INetwork *))v8->lpVtbl->Release)(v8);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)NetworkFromAdapterId;
}
