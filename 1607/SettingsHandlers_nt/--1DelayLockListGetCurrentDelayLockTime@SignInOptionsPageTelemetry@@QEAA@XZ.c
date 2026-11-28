/*
 * XREFs of ??1DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E928
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::_GetCurrentDelayLockTime_::_1_::dtor$0 @ 0x180221D2D (_SystemSettings--DataModel--CDelayLockList--_GetCurrentDelayLockTime_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::~DelayLockListGetCurrentDelayLockTime(
        SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
