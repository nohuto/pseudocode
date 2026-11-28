/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerAppResolverReconciler@@UITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerAppResolverReconciler@@AEAPEAUITileDataLayerProvider@@AEAPEAUIImmersivePlacesReader@@AEAPEAUIAppRankProvider@@AEAPEAUITileDataLayerListener@@AEAPEAUITaskbarPinListManager@@AEAPEAUIAppsFolderManager@@AEAPEAUIJumpListProvider@@AEAPEAUIProgramTrackingProvider@@AEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1801255C8
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TileDataLayerAppResolverReconciler@@QEAA@XZ @ 0x1800E2FF4 (--0TileDataLayerAppResolverReconciler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIWindowsPushNotificationManager@@@Z @ 0x1800E4C88 (-RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerAppResolverReconciler,ITileDataLayerAppResolverReconciler,ITileDataLayerProvider * &,IImmersivePlacesReader * &,IAppRankProvider * &,ITileDataLayerListener * &,ITaskbarPinListManager * &,IAppsFolderManager * &,IJumpListProvider * &,IProgramTrackingProvider * &,IWindowsPushNotificationManager * &>(
        _QWORD *a1,
        struct ITileDataLayerProvider **a2,
        struct IImmersivePlacesReader **a3,
        struct IAppRankProvider **a4,
        struct ITileDataLayerListener **a5,
        struct ITaskbarPinListManager **a6,
        struct IAppsFolderManager **a7,
        struct IJumpListProvider **a8,
        struct IProgramTrackingProvider **a9,
        struct IWindowsPushNotificationManager **a10)
{
  TileDataLayerAppResolverReconciler *v14; // rbx
  TileDataLayerAppResolverReconciler *v15; // rax
  int v16; // esi

  *a1 = 0LL;
  v14 = 0LL;
  v15 = (TileDataLayerAppResolverReconciler *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
  {
    v14 = TileDataLayerAppResolverReconciler::TileDataLayerAppResolverReconciler(v15);
    v16 = TileDataLayerAppResolverReconciler::RuntimeClassInitialize(v14, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v16 >= 0 )
      v16 = (**(__int64 (__fastcall ***)(TileDataLayerAppResolverReconciler *, GUID *, _QWORD *))v14)(
              v14,
              &GUID_1d06928b_cc59_4648_bcbd_5d4d9399ae0f,
              a1);
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v14 )
    (*(void (__fastcall **)(TileDataLayerAppResolverReconciler *))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v16;
}
