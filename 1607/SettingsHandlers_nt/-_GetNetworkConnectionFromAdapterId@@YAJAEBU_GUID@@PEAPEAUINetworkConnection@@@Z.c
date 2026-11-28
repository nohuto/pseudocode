/*
 * XREFs of ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800B37C4
 * Callers:
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800B3AF4 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AE0B4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetNetworkConnectionFromAdapterId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  HRESULT v7; // edi
  __int64 v8; // rax
  struct INetworkConnection *v9; // rax
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // rsi
  struct IUnknown *v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+38h] [rbp-48h] BYREF
  DWORD v18; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  int *v23; // [rsp+60h] [rbp-20h]
  _QWORD v24[2]; // [rsp+68h] [rbp-18h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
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
      0xAu,
      &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      &asc_180391BB0[v6]);
  }
  *a2 = 0LL;
  ppv = 0LL;
  v7 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, &ppv);
  if ( v7 < 0 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v11 = 5 * (*Value + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
        (unsigned int)&asc_180391BB0[v12],
        v7);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  else
  {
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, &v19);
    if ( v7 >= 0 )
    {
      v17 = 0;
      v16 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, int *))(*(_QWORD *)v19 + 64LL))(
                 v19,
                 1LL,
                 &v16,
                 &v17)
           && v17 == 1 )
      {
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v16->__vftable[4].QueryInterface)(v16, v24) >= 0 )
        {
          v8 = *(_QWORD *)&a1->Data1 - v24[0];
          if ( *(_QWORD *)&a1->Data1 == v24[0] )
            v8 = *(_QWORD *)a1->Data4 - v24[1];
          if ( !v8 )
          {
            v9 = (struct INetworkConnection *)v16;
            v16 = 0LL;
            *a2 = v9;
            break;
          }
        }
        if ( v16 )
          ATL::AtlComPtrAssign(&v16, 0LL);
      }
      if ( v16 )
        ((void (__fastcall *)(struct IUnknown *))v16->Release)(v16);
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*a2 )
    v7 = -2147023728;
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sD(
      (unsigned int)v10[2],
      12,
      (unsigned int)&WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
      (unsigned int)&asc_180391BB0[v14],
      v7);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v7;
}
