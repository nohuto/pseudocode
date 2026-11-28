/*
 * XREFs of ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800B1DC4
 * Callers:
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B21A4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s_guid_ @ 0x1800B48F0 (WPP_SF_s_guid_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetMbnConnection(const struct _GUID *a1, struct IMbnConnection **a2)
{
  int *Value; // rbx
  HRESULT v5; // edi
  unsigned int v6; // edx
  __int64 v7; // rsi
  DWORD v9; // [rsp+38h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-51h] BYREF
  int TlsValue; // [rsp+48h] [rbp-49h] BYREF
  __int64 v12; // [rsp+50h] [rbp-41h]
  int *v13; // [rsp+58h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+68h] [rbp-29h] BYREF

  v12 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_s_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a1);
  if ( StringFromGUID2(a1, sz, 39) )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_MbnConnectionManager, 0LL, 0x17u, &GUID_dcbbbab6_201d_4bbb_aaee_338e368af6fa, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, struct IMbnConnection **))(*(_QWORD *)ppv + 24LL))(ppv, sz, a2);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v5 = -2147024774;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      71,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v7],
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)v5;
}
