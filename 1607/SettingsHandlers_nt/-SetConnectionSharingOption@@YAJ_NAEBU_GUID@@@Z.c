/*
 * XREFs of ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800B30AC
 * Callers:
 *     ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x180098F70 (-DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800B3BBC (-_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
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
  DWORD v12; // [rsp+30h] [rbp-58h] BYREF
  int TlsValue; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  int *v15; // [rsp+48h] [rbp-40h]
  struct _GUID v16; // [rsp+50h] [rbp-38h] BYREF

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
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
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v6]);
  }
  NetworkIdFromAdapterId = _GetNetworkIdFromAdapterId(a2, &v16);
  if ( NetworkIdFromAdapterId >= 0 )
  {
    v8 = IsOS(0x1Cu);
    NetworkIdFromAdapterId = SetNetworkCategory(a1 != 0, &v16, !v8, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      21,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v10],
      NetworkIdFromAdapterId);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)NetworkIdFromAdapterId;
}
