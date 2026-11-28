/*
 * XREFs of ??1DelayLockListGetPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E980
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::GetPossibleValues_::_1_::dtor$0 @ 0x18021EF0F (_SystemSettings--DataModel--CDelayLockList--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::~DelayLockListGetPossibleValues(
        SignInOptionsPageTelemetry::DelayLockListGetPossibleValues *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
