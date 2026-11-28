/*
 * XREFs of ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A8D58
 * Callers:
 *     ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009A900 (-SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A83F4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A89B8 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180209570 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetMeteredConnection(int a1, struct _GUID *a2, unsigned __int8 a3)
{
  unsigned int v4; // ebx
  int v5; // esi
  int WlanNetworkProfileName; // eax
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]

  v11 = -2LL;
  v4 = -2147024809;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = a3 ^ 1;
  if ( a1 == 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v8);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v8);
  }
  v4 = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
    v4 = InvokeCostMenuItem(a2, v8, (unsigned int)(v5 + 1));
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return v4;
}
