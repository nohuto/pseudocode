/*
 * XREFs of ??1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ @ 0x180571F54
 * Callers:
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall AppResolverTelemetry::TAR_AllRanksHaveChanged::~TAR_AllRanksHaveChanged(
        AppResolverTelemetry::TAR_AllRanksHaveChanged *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_AllRanksHaveChanged::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
