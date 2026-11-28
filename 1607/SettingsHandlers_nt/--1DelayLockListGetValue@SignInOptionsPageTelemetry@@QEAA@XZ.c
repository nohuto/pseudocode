/*
 * XREFs of ??1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E9D8
 * Callers:
 *     ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F3F0 (-GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::GetValue_::_1_::dtor$0 @ 0x18021F4C9 (_SystemSettings--DataModel--CDelayLockList--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetValue::~DelayLockListGetValue(
        SignInOptionsPageTelemetry::DelayLockListGetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetValue::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
