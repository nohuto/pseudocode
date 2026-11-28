/*
 * XREFs of ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A6CA4
 * Callers:
 *     ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18006D310 (-SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A57EC (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A63BC (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WPP_SF_sd_guid_ @ 0x1800A83B4 (WPP_SF_sd_guid_.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180239298 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetMeteredConnection(int a1, const struct _GUID *a2, char a3)
{
  int *Value; // rbx
  unsigned int v7; // edi
  int v8; // r14d
  int WlanNetworkProfileName; // eax
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-50h]
  DWORD v14; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  int *v20; // [rsp+60h] [rbp-10h]

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sd_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), a1, (__int64)a2);
  v7 = -2147024809;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = -(a3 != 0);
  if ( a1 == 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v15);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v15);
  }
  v7 = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
    v7 = InvokeCostMenuItem(a2, v15, (unsigned int)(v8 + 2));
LABEL_14:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_180300E90[v11],
      v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v7;
}
