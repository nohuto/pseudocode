/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerAppResolverReconciler@@U?$InterfaceList@UITileDataLayerFindTile@@U?$InterfaceList@UIWin32TileDataLayerTranslator@@U?$InterfaceList@UIAppResolverRankEventSink@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801262AC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerAppResolverReconciler@@U?$InterfaceList@UITileDataLayerFindTile@@U?$InterfaceList@UIWin32TileDataLayerTranslator@@U?$InterfaceList@UIAppResolverRankEventSink@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801261E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1801261E0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerAppResolverReconciler,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFindTile,Microsoft::WRL::Details::InterfaceList<IWin32TileDataLayerTranslator,Microsoft::WRL::Details::InterfaceList<IAppResolverRankEventSink,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListenerEventSink,Microsoft::WRL::Details::InterfaceList<IAppResolverPromotion,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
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
  const GUID *v10; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r11

  if ( InlineIsEqualGUID(a2, &GUID_1d06928b_cc59_4648_bcbd_5d4d9399ae0f) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_73677e79_4af1_46e0_9be3_54eaebf9c185)
      || InlineIsEqualGUID(v5, &GUID_5b8d282c_e0bc_445d_9597_28c003605b72)
      || InlineIsEqualGUID(v9, &GUID_57cbed5d_ea3d_48e7_8bbb_f3e9477d5552)
      || InlineIsEqualGUID(v10, &GUID_e19d4582_316e_4e22_98b9_8447129ccb20) )
    {
      *v6 = v8;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_b35af432_ba5e_423e_9d54_cd98352d12f5) )
    {
      *v13 = v14 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
