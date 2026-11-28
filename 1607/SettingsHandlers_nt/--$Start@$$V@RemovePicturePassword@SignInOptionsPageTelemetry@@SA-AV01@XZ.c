/*
 * XREFs of ??$Start@$$V@RemovePicturePassword@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD204
 * Callers:
 *     ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AE00 (-Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDA20 (--0-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@RemovePicturePassword@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x18020F774 (-StartActivity@RemovePicturePassword@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::RemovePicturePassword *__fastcall SignInOptionsPageTelemetry::RemovePicturePassword::Start<>(
        SignInOptionsPageTelemetry::RemovePicturePassword *this)
{
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePicturePassword::`vftable';
  SignInOptionsPageTelemetry::RemovePicturePassword::StartActivity(this);
  return this;
}
