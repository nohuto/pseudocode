/*
 * XREFs of ??$Start@$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3C4
 * Callers:
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@UserItemUpdateUser@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FD94 (-StartActivity@UserItemUpdateUser@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::UserItemUpdateUser *__fastcall OtherUsersPageTelemetry::UserItemUpdateUser::Start<>(
        OtherUsersPageTelemetry::UserItemUpdateUser *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemUpdateUser::`vftable';
  OtherUsersPageTelemetry::UserItemUpdateUser::StartActivity(this);
  return this;
}
