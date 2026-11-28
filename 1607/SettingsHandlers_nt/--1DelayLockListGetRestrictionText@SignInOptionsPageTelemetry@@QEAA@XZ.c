/*
 * XREFs of ??1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x18021E9AC
 * Callers:
 *     ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18021F260 (-GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::GetRestrictionText_::_1_::dtor$0 @ 0x18021F3DE (_SystemSettings--DataModel--CDelayLockList--GetRestrictionText_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::~DelayLockListGetRestrictionText(
        SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
