/*
 * XREFs of ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E78C
 * Callers:
 *     _lambda_4b113ca380de658e4b053f81fda3c9b1_::operator() @ 0x18026EDCC (_lambda_4b113ca380de658e4b053f81fda3c9b1_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18026FBE8 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit(
        TileDataLayerItemWrappersTelemetry::TileCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
