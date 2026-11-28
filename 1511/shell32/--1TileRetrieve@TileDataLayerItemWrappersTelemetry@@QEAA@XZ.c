/*
 * XREFs of ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18058F024
 * Callers:
 *     sub_18058F3A4 @ 0x18058F3A4 (sub_18058F3A4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileRetrieve::~TileRetrieve(
        TileDataLayerItemWrappersTelemetry::TileRetrieve *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRetrieve::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
