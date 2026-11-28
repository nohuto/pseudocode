/*
 * XREFs of ?_GetNetworkFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1800A7574
 * Callers:
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800A484C (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A5F38 (-GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800A7648 (-_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800A7210 (-_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetNetworkFromAdapterId(const struct _GUID *a1, struct INetwork **a2)
{
  int NetworkConnectionFromAdapterId; // ebp
  struct INetworkConnection *v4; // rdi
  struct INetwork *v5; // rax
  struct INetwork *v6; // rbx
  struct INetwork *v8; // [rsp+58h] [rbp+10h] BYREF
  struct INetworkConnection *v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  NetworkConnectionFromAdapterId = _GetNetworkConnectionFromAdapterId(a1, &v9);
  v4 = v9;
  if ( NetworkConnectionFromAdapterId >= 0 )
  {
    v8 = 0LL;
    NetworkConnectionFromAdapterId = ((__int64 (__fastcall *)(struct INetworkConnection *, struct INetwork **))v9->lpVtbl->GetNetwork)(
                                       v9,
                                       &v8);
    if ( NetworkConnectionFromAdapterId < 0 )
    {
      v6 = v8;
    }
    else
    {
      v5 = v8;
      v6 = 0LL;
      v8 = 0LL;
      *a2 = v5;
    }
    if ( v6 )
      ((void (__fastcall *)(struct INetwork *))v6->lpVtbl->Release)(v6);
  }
  if ( v4 )
    ((void (__fastcall *)(struct INetworkConnection *))v4->lpVtbl->Release)(v4);
  return (unsigned int)NetworkConnectionFromAdapterId;
}
