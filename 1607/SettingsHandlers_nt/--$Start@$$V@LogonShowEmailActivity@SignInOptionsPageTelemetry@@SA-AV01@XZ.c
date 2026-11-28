/*
 * XREFs of ??$Start@$$V@LogonShowEmailActivity@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF9C
 * Callers:
 *     ?SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18020DB10 (-SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020EF08 (-StartActivity@LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::LogonShowEmailActivity *__fastcall SignInOptionsPageTelemetry::LogonShowEmailActivity::Start<>(
        SignInOptionsPageTelemetry::LogonShowEmailActivity *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::LogonShowEmailActivity::`vftable';
  SignInOptionsPageTelemetry::LogonShowEmailActivity::StartActivity(this);
  return this;
}
