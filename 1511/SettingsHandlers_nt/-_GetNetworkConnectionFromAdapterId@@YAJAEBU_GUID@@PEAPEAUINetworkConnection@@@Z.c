/*
 * XREFs of ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A7210
 * Callers:
 *     ?GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z @ 0x1800A5D0C (-GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z.c)
 *     ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A7574 (-_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A3F18 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetNetworkConnectionFromAdapterId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  HRESULT v7; // r14d
  __int64 v8; // rax
  struct INetworkConnection *v9; // rax
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // r15
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  struct IUnknown *v17; // [rsp+30h] [rbp-50h] BYREF
  DWORD v18; // [rsp+38h] [rbp-48h] BYREF
  int v19; // [rsp+3Ch] [rbp-44h] BYREF
  LPVOID v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h]
  int *v24; // [rsp+60h] [rbp-20h]
  _QWORD v25[2]; // [rsp+68h] [rbp-18h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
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
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v6]);
  }
  *a2 = 0LL;
  v20 = 0LL;
  v7 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, &v20);
  if ( v7 >= 0 )
  {
    v21 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v21);
    if ( v7 >= 0 )
    {
      v19 = 0;
      v17 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, int *))(*(_QWORD *)v21 + 64LL))(
                 v21,
                 1LL,
                 &v17,
                 &v19)
           && v19 == 1 )
      {
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD *))v17->__vftable[4].QueryInterface)(v17, v25) >= 0 )
        {
          v8 = *(_QWORD *)&a1->Data1 - v25[0];
          if ( *(_QWORD *)&a1->Data1 == v25[0] )
            v8 = *(_QWORD *)a1->Data4 - v25[1];
          if ( !v8 )
          {
            v9 = (struct INetworkConnection *)v17;
            v17 = 0LL;
            *a2 = v9;
            break;
          }
        }
        if ( v17 )
          ATL::AtlComPtrAssign(&v17, 0LL);
      }
      if ( v17 )
        ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
    }
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    goto LABEL_34;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(ppv) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v12],
      ppv);
LABEL_34:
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
    LODWORD(ppv) = v7;
    WPP_SF_sD((TRACEHANDLE)v10[2], 0xCu, &WPP_3a241f3011598b7219bef226ce010158_Traceguids, &asc_180300E90[v14], ppv);
  }
  if ( v20 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v7;
}
