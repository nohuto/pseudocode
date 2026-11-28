/*
 * XREFs of ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180003CA8
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180003220 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished(
        AppResolverTelemetry::TAR_OnInstallFinished *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(this);
}
