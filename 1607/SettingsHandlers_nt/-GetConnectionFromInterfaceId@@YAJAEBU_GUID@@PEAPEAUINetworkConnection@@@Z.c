/*
 * XREFs of ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802BC184
 * Callers:
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1802BC2B4 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1802AABF8 (WPP_SF__guid_.c)
 *     ??$_ForEachConnection@V_lambda_36bd24054dae5ded593b3049be9e816e_@@@@YAXPEAUINetworkListManager@@V_lambda_36bd24054dae5ded593b3049be9e816e_@@@Z @ 0x1802BC06C (--$_ForEachConnection@V_lambda_36bd24054dae5ded593b3049be9e816e_@@@@YAXPEAUINetworkListManager@@.c)
 */

__int64 __fastcall GetConnectionFromInterfaceId(const struct _GUID *a1, struct INetworkConnection **a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  PVOID *v6; // rcx
  __int128 v7; // xmm0
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  struct INetworkConnection **v10; // [rsp+40h] [rbp-30h]
  struct INetworkConnection **v11; // [rsp+60h] [rbp-10h]
  LPVOID ppv; // [rsp+98h] [rbp+28h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids,
      (__int64)a1);
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (__int128)*a1;
    v11 = a2;
    v9 = v7;
    v10 = a2;
    _ForEachConnection<_lambda_36bd24054dae5ded593b3049be9e816e_>((__int64)ppv, (__int64)&v9);
    if ( !*a2 )
      v5 = -2147023728;
    goto LABEL_10;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_14;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids, v4);
LABEL_10:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 )
    WPP_SF_((TRACEHANDLE)v6[2], 0xFu, &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
