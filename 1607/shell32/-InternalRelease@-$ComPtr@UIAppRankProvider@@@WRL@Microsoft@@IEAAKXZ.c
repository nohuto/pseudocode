/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1801256D4
 * Callers:
 *     ??1TileDataLayerAppResolverReconciler@@UEAA@XZ @ 0x1800289C8 (--1TileDataLayerAppResolverReconciler@@UEAA@XZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z @ 0x18012570C (--4-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppRankProvider@@@Z.c)
 *     ??_EActivityTracker@@UEAAPEAXI@Z @ 0x180142FE0 (--_EActivityTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppRankProvider>::InternalRelease(__int64 *a1)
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
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
