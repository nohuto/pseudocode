/*
 * XREFs of ??1RemovePinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802010E8
 * Callers:
 *     _SystemSettings::DataModel::CRemovePinSetting::Invoke_::_1_::dtor$0 @ 0x18020B07C (_SystemSettings--DataModel--CRemovePinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinSettingInvoke::~RemovePinSettingInvoke(
        SignInOptionsPageTelemetry::RemovePinSettingInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinSettingInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
