/*
 * XREFs of ??1LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200E80
 * Callers:
 *     ?SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18020DB10 (-SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::DataModel::CLogonShowEmail::SetValue_::_1_::dtor$0 @ 0x18020DC1A (_SystemSettings--DataModel--CLogonShowEmail--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::LogonShowEmailActivity::~LogonShowEmailActivity(
        SignInOptionsPageTelemetry::LogonShowEmailActivity *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::LogonShowEmailActivity::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
