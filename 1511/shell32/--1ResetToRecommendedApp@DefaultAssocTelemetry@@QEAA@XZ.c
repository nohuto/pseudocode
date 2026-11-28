/*
 * XREFs of ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x18028A444
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(
        DefaultAssocTelemetry::ResetToRecommendedApp *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
