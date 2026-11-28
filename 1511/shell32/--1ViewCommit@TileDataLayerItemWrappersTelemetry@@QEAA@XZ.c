/*
 * XREFs of ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180123348
 * Callers:
 *     sub_180122E90 @ 0x180122E90 (sub_180122E90.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit(
        TileDataLayerItemWrappersTelemetry::ViewCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
