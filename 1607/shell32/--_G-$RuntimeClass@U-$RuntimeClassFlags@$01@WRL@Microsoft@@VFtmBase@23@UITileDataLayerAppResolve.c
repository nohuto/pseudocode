/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UITileDataLayerAppResolverReconciler@@UITileDataLayerFindTile@@UIWin32TileDataLayerTranslator@@UIAppResolverRankEventSink@@UITileDataLayerListenerEventSink@@UIAppResolverPromotion@@UIDisableConcurrencyForTest@@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180573900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ITileDataLayerAppResolverReconciler,ITileDataLayerFindTile,IWin32TileDataLayerTranslator,IAppResolverRankEventSink,ITileDataLayerListenerEventSink,IAppResolverPromotion,IDisableConcurrencyForTest,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        void *lpMem,
        char a2)
{
  *((_DWORD *)lpMem + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
