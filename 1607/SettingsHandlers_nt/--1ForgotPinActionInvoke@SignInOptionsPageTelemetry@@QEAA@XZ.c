/*
 * XREFs of ??1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200D78
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A8F0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CForgotPinSetting::Invoke_::_1_::dtor$0 @ 0x18020AA74 (_SystemSettings--DataModel--CForgotPinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::ForgotPinActionInvoke::~ForgotPinActionInvoke(
        SignInOptionsPageTelemetry::ForgotPinActionInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::ForgotPinActionInvoke::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
