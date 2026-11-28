/*
 * XREFs of ?FapWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180100110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z @ 0x1800047B4 (-FaGetFlightsInfo@@YAJPEAPEAUIFlightsInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FapWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        void (__fastcall **a4)(_QWORD, _QWORD))
{
  struct IFlightsInfo *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v6);
  if ( (int)FaGetFlightsInfo(v6) >= 0 )
    ((void (__fastcall **)(struct IFlightsInfo *, _QWORD))a4)[1](v6[0], a4[2]);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v6);
  return 0LL;
}
