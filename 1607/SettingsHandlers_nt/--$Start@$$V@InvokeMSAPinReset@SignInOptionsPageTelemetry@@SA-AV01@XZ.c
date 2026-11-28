/*
 * XREFs of ??$Start@$$V@InvokeMSAPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCF2C
 * Callers:
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BEA8 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020ED80 (-StartActivity@InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::InvokeMSAPinReset *__fastcall SignInOptionsPageTelemetry::InvokeMSAPinReset::Start<>(
        SignInOptionsPageTelemetry::InvokeMSAPinReset *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeMSAPinReset::`vftable';
  SignInOptionsPageTelemetry::InvokeMSAPinReset::StartActivity(this);
  return this;
}
