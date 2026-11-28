/*
 * XREFs of ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802EF0F4
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EF7DC (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(
        DefaultAssocTelemetry::ResetToRecommendedApp *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
