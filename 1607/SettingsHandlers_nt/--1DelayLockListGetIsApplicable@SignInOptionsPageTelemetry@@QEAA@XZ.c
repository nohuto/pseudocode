/*
 * XREFs of ??1DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E954
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::get_IsApplicable_::_1_::dtor$0 @ 0x18022267B (_SystemSettings--DataModel--CDelayLockList--get_IsApplicable_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::~DelayLockListGetIsApplicable(
        SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
