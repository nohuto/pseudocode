/*
 * XREFs of ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x1800CA1AC
 * Callers:
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x1800E3640 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x1800E3780 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805AD0F4 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a2 )
    v2 = a2 + 48;
  *a1 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
