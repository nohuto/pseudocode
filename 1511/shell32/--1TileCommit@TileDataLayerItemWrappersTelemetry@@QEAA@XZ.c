/*
 * XREFs of ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1801223E4
 * Callers:
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit(
        TileDataLayerItemWrappersTelemetry::TileCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
