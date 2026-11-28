/*
 * XREFs of ??$Start@$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD514
 * Callers:
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x18020533C (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@UserTileWaitForAdminFlow@UserPageTelemetry@@QEAAXXZ @ 0x18021022C (-StartActivity@UserTileWaitForAdminFlow@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::UserTileWaitForAdminFlow *__fastcall UserPageTelemetry::UserTileWaitForAdminFlow::Start<>(
        UserPageTelemetry::UserTileWaitForAdminFlow *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::UserTileWaitForAdminFlow::`vftable';
  UserPageTelemetry::UserTileWaitForAdminFlow::StartActivity(this);
  return this;
}
