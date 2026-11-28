/*
 * XREFs of ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x18028A470
 * Callers:
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram(
        DefaultAssocTelemetry::SetDefaultProgram *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
