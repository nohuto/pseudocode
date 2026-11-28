/*
 * XREFs of ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1804CC5B8
 * Callers:
 *     _lambda_849682ba5faec79a8a918f75d9dbfadc_::operator() @ 0x1804CC718 (_lambda_849682ba5faec79a8a918f75d9dbfadc_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804CCF20 (-Destroy@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileRebuildChanges::~TileRebuildChanges(
        TileDataLayerItemWrappersTelemetry::TileRebuildChanges *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRebuildChanges::`vftable';
  wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
