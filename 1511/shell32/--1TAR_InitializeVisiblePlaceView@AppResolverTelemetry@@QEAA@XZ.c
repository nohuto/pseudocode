/*
 * XREFs of ??1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ @ 0x1801248BC
 * Callers:
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E3FE4 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_InitializeVisiblePlaceView::~TAR_InitializeVisiblePlaceView(
        AppResolverTelemetry::TAR_InitializeVisiblePlaceView *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_InitializeVisiblePlaceView::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
