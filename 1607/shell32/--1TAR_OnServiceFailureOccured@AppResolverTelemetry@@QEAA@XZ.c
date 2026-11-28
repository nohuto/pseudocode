/*
 * XREFs of ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x180571FAC
 * Callers:
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_ @ 0x180571E38 (_lambda_f532b821b2f5958de18c992cecb38fec_--__lambda_f532b821b2f5958de18c992cecb38fec_.c)
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::operator() @ 0x1805737BC (_lambda_f532b821b2f5958de18c992cecb38fec_--operator().c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x180574E88 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured(
        AppResolverTelemetry::TAR_OnServiceFailureOccured *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
