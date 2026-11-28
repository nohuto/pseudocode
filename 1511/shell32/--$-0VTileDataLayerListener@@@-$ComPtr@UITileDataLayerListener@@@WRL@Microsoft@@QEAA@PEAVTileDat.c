/*
 * XREFs of ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x1800D57B8
 * Callers:
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800E6FA0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ @ 0x1805A63A0 (-OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a2 )
    v2 = a2 + 32;
  *a1 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
