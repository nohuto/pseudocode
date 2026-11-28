/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180032688
 * Callers:
 *     ??_ETileDataLayerLookup@@UEAAPEAXI@Z @ 0x1800277B0 (--_ETileDataLayerLookup@@UEAAPEAXI@Z.c)
 *     ??1TileDataLayerListener@@UEAA@XZ @ 0x18002832C (--1TileDataLayerListener@@UEAA@XZ.c)
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x1800326C0 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18007E8F0 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
