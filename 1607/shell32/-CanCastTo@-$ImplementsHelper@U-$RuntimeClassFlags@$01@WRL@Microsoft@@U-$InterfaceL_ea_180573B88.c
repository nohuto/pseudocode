/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@U?$InterfaceList@UIDisableConcurrencyForTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180573B88
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerAppResolverReconciler@@U?$InterfaceList@UITileDataLayerFindTile@@U?$InterfaceList@UIWin32TileDataLayerTranslator@@U?$InterfaceList@UIAppResolverRankEventSink@@U?$InterfaceList@UITileDataLayerListenerEventSink@@U?$InterfaceList@UIAppResolverPromotion@@U?$InterfaceList@UIDisableConcurrencyForTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002EF28 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITileDat.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListenerEventSink,Microsoft::WRL::Details::InterfaceList<IAppResolverPromotion,Microsoft::WRL::Details::InterfaceList<IDisableConcurrencyForTest,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_e19d4582_316e_4e22_98b9_8447129ccb20) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_b35af432_ba5e_423e_9d54_cd98352d12f5) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_7b6a8359_0c54_4af8_a6f4_214c5dd2e26f) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
