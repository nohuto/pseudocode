/*
 * XREFs of ??$Start@$$V@ChangePassword@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCD04
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDC24 (--0-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is_ea_1801FDC24.c)
 *     ?StartActivity@ChangePassword@UserPageTelemetry@@QEAAXXZ @ 0x18020E574 (-StartActivity@ChangePassword@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ChangePassword *__fastcall UserPageTelemetry::ChangePassword::Start<>(
        UserPageTelemetry::ChangePassword *this)
{
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  UserPageTelemetry::ChangePassword::StartActivity(this);
  return this;
}
