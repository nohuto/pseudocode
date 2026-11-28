/*
 * XREFs of ??1DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021EA30
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::SetValue_::_1_::dtor$0 @ 0x18021FEF7 (_SystemSettings--DataModel--CDelayLockList--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::~DelayLockListSetValue(
        SignInOptionsPageTelemetry::DelayLockListSetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
