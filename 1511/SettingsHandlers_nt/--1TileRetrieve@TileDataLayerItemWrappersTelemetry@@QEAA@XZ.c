/*
 * XREFs of ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E7E4
 * Callers:
 *     _lambda_9e7d2ca8e92d49cfddf0abd925277e19_::operator() @ 0x18026F134 (_lambda_9e7d2ca8e92d49cfddf0abd925277e19_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18026FBE8 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileRetrieve::~TileRetrieve(
        TileDataLayerItemWrappersTelemetry::TileRetrieve *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRetrieve::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
