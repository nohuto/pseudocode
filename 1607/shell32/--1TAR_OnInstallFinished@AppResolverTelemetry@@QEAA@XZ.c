/*
 * XREFs of ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180029018
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180028BD0 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished(
        AppResolverTelemetry::TAR_OnInstallFinished *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
