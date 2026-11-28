/*
 * XREFs of ??$Start@$$V@UserItemCreate@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD354
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x180202F00 (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@UserItemCreate@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FC0C (-StartActivity@UserItemCreate@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::UserItemCreate *__fastcall OtherUsersPageTelemetry::UserItemCreate::Start<>(
        OtherUsersPageTelemetry::UserItemCreate *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemCreate::`vftable';
  OtherUsersPageTelemetry::UserItemCreate::StartActivity(this);
  return this;
}
