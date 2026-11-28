/*
 * XREFs of ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800A6988
 * Callers:
 *     ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x18006D090 (-DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800AA170 (-DoGenericAsyncWork@CVPNSharingSetting@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800A7648 (-_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetConnectionSharingOption(char a1, const struct _GUID *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int NetworkIdFromAdapterId; // ebx
  BOOL v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+20h] [rbp-68h]
  DWORD v13; // [rsp+30h] [rbp-58h] BYREF
  int TlsValue; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  int *v16; // [rsp+48h] [rbp-40h]
  struct _GUID v17; // [rsp+50h] [rbp-38h] BYREF

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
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
      0x14u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6]);
  }
  NetworkIdFromAdapterId = _GetNetworkIdFromAdapterId(a2, &v17);
  if ( NetworkIdFromAdapterId >= 0 )
  {
    v8 = IsOS(0x1Cu);
    NetworkIdFromAdapterId = SetNetworkCategory(a1 != 0, &v17, !v8, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = NetworkIdFromAdapterId;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v10],
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)NetworkIdFromAdapterId;
}
