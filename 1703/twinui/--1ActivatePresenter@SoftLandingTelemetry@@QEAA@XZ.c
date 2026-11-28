/*
 * XREFs of ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1804354A8
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_a9bf3b995573ecb3f93bb8eee5258200_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180435950 (--_E-$CTaskWrapper@V_lambda_a9bf3b995573ecb3f93bb8eee5258200_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1804359D0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18043DB00 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804367C0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(
        SoftLandingTelemetry::ActivatePresenter *this)
{
  this->__vftable = (SoftLandingTelemetry::ActivatePresenter_vtbl *)SoftLandingTelemetry::ActivatePresenter::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
