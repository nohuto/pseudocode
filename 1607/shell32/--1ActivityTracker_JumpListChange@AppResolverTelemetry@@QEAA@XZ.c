/*
 * XREFs of ??1ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAA@XZ @ 0x1800A74F8
 * Callers:
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC (_lambda_eb2a12295e864ed1145c800c2c4416cb_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA668 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall AppResolverTelemetry::ActivityTracker_JumpListChange::~ActivityTracker_JumpListChange(
        AppResolverTelemetry::ActivityTracker_JumpListChange *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::ActivityTracker_JumpListChange::`vftable';
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
