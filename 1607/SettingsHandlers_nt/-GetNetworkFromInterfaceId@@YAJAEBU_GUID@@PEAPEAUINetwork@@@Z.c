/*
 * XREFs of ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1802BC2B4
 * Callers:
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x180099DFC (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1802AABF8 (WPP_SF__guid_.c)
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802BC184 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 */

__int64 __fastcall GetNetworkFromInterfaceId(const struct _GUID *a1, struct INetwork **a2)
{
  int ConnectionFromInterfaceId; // eax
  int v5; // ebx
  PVOID *v6; // rcx
  struct INetworkConnection *v7; // rbx
  int v8; // eax
  struct INetwork *v9; // rax
  struct INetwork *v11; // [rsp+38h] [rbp+10h] BYREF
  struct INetworkConnection *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids,
      (__int64)a1);
  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  ConnectionFromInterfaceId = GetConnectionFromInterfaceId(a1, &v12);
  v5 = ConnectionFromInterfaceId;
  if ( ConnectionFromInterfaceId >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = ((__int64 (__fastcall *)(struct INetworkConnection *, struct INetwork **))v7->lpVtbl->GetNetwork)(v7, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      *a2 = v9;
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids, v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v5 >= 0 && !*a2 )
      v5 = -2147023728;
    goto LABEL_16;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids,
      ConnectionFromInterfaceId);
LABEL_16:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 )
    WPP_SF_((TRACEHANDLE)v6[2], 0x13u, &WPP_a38cea79d34f357ecfe27446294a3de0_Traceguids);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
