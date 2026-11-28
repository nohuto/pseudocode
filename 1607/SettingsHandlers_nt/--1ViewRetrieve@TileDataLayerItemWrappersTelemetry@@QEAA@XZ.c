/*
 * XREFs of ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1802DA81C
 * Callers:
 *     _lambda_193f52e6a41be387c064e0caeb515c8e_::operator() @ 0x1802DAA0C (_lambda_193f52e6a41be387c064e0caeb515c8e_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802DB950 (-Destroy@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRetrieve::~ViewRetrieve(
        TileDataLayerItemWrappersTelemetry::ViewRetrieve *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRetrieve::`vftable';
  wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
