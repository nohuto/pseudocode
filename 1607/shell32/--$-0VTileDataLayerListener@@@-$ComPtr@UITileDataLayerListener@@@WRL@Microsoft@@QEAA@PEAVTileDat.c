/*
 * XREFs of ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x18008BAE4
 * Callers:
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800D94C0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ @ 0x18056E730 (-OnServiceFailureOccured@TileDataLayerListener@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>(
        __int64 *a1,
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
