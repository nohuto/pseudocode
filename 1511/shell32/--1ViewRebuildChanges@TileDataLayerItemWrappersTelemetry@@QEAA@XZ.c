/*
 * XREFs of ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18015C560
 * Callers:
 *     sub_18015BDE0 @ 0x18015BDE0 (sub_18015BDE0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::~ViewRebuildChanges(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
