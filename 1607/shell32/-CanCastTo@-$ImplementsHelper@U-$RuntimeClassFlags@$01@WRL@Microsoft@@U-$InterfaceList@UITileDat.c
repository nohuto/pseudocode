/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerAppResolverReconciler@@U?$InterfaceList@UITileDataLayerFindTile@@U?$InterfaceList@UIWin32TileDataLayerTranslator@@U?$InterfaceList@UIAppResolverRankEventSink@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@U?$InterfaceList@UIDisableConcurrencyForTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002EF28
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerAppResolverReconciler@@U?$InterfaceList@UITileDataLayerFindTile@@U?$InterfaceList@UIWin32TileDataLayerTranslator@@U?$InterfaceList@UIAppResolverRankEventSink@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@U?$InterfaceList@UIDisableConcurrencyForTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002EE40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UITileD.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@U?$InterfaceList@UIDisableConcurrencyForTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180573B88 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180573B88.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerAppResolverReconciler,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFindTile,Microsoft::WRL::Details::InterfaceList<IWin32TileDataLayerTranslator,Microsoft::WRL::Details::InterfaceList<IAppResolverRankEventSink,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListenerEventSink,Microsoft::WRL::Details::InterfaceList<IAppResolverPromotion,Microsoft::WRL::Details::InterfaceList<IDisableConcurrencyForTest,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  const GUID *v9; // rcx
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_1d06928b_cc59_4648_bcbd_5d4d9399ae0f) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_73677e79_4af1_46e0_9be3_54eaebf9c185)
      || InlineIsEqualGUID(v5, &GUID_5b8d282c_e0bc_445d_9597_28c003605b72)
      || InlineIsEqualGUID(v9, &GUID_57cbed5d_ea3d_48e7_8bbb_f3e9477d5552) )
    {
      *v6 = v8;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListenerEventSink,Microsoft::WRL::Details::InterfaceList<IAppResolverPromotion,Microsoft::WRL::Details::InterfaceList<IDisableConcurrencyForTest,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v8 + 8,
                             v10);
    }
    return v7;
  }
}
