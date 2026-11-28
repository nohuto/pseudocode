/*
 * XREFs of ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1800CD5D8
 * Callers:
 *     SHAppBarMessage @ 0x1800CD1D0 (SHAppBarMessage.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CD550 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar(AppBarTelemetry::AddRemoveAppBar *this)
{
  *(_QWORD *)this = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
