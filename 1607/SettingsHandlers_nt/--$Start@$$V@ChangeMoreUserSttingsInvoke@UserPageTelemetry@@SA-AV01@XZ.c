/*
 * XREFs of ??$Start@$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCCCC
 * Callers:
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDC24 (--0-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is_ea_1801FDC24.c)
 *     ?StartActivity@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAAXXZ @ 0x18020E4A8 (-StartActivity@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ChangeMoreUserSttingsInvoke *__fastcall UserPageTelemetry::ChangeMoreUserSttingsInvoke::Start<>(
        UserPageTelemetry::ChangeMoreUserSttingsInvoke *this)
{
  wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::ChangeMoreUserSttingsInvoke::`vftable';
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::StartActivity(this);
  return this;
}
