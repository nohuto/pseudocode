/*
 * XREFs of ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E810
 * Callers:
 *     _lambda_0fff0118b2d60983083a5ea6ec287bf7_::operator() @ 0x18026E894 (_lambda_0fff0118b2d60983083a5ea6ec287bf7_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18026FBE8 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit(
        TileDataLayerItemWrappersTelemetry::ViewCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
