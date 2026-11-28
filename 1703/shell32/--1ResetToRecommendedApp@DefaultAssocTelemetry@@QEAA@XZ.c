/*
 * XREFs of ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x18001FB1C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001F854 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
