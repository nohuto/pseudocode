/*
 * XREFs of ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18009ADA4
 * Callers:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ACF8 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x18021C0A8 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(__int64 a1, __int64 a2)
{
  bool v2; // bl
  struct INetwork *v4; // [rsp+20h] [rbp-288h] BYREF
  int v5; // [rsp+28h] [rbp-280h] BYREF
  __int64 v6; // [rsp+30h] [rbp-278h]
  struct _GUID v7; // [rsp+40h] [rbp-268h] BYREF

  v6 = -2LL;
  v2 = 0;
  if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*(_QWORD *)(a1 + 288), a2, &v7) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (int)GetNetworkFromInterfaceId(&v7, &v4) >= 0
      && ((int (__fastcall *)(struct INetwork *, int *))v4->lpVtbl->GetCategory)(v4, &v5) >= 0 )
    {
      v2 = v5 == 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  return v2;
}
