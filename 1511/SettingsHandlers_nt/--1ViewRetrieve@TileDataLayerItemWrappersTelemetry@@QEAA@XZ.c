/*
 * XREFs of ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E868
 * Callers:
 *     _lambda_4723b91f2a6c75f141a6b9ec56116858_::operator() @ 0x18026EA44 (_lambda_4723b91f2a6c75f141a6b9ec56116858_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18026FBE8 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRetrieve::~ViewRetrieve(
        TileDataLayerItemWrappersTelemetry::ViewRetrieve *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRetrieve::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
