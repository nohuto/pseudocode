/*
 * XREFs of ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1805114AC
 * Callers:
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x1805113A8 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--__lambda_c70b9dbdfdf4d09230d529d8caf38839_.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180512AE4 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(
        SoftLandingTelemetry::ActivatePresenter *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
