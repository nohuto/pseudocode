/*
 * XREFs of ??$Start@$$V@AddPicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCB44
 * Callers:
 *     ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B630 (-Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddPicturePassword@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020DF4C (-StartActivity@AddPicturePassword@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::AddPicturePassword *__fastcall SignInOptionsPageTelemetry::AddPicturePassword::Start<>(
        SignInOptionsPageTelemetry::AddPicturePassword *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPicturePassword::`vftable';
  SignInOptionsPageTelemetry::AddPicturePassword::StartActivity(this);
  return this;
}
