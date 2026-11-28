/*
 * XREFs of ??$Start@$$V@UserTileGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD4A4
 * Callers:
 *     ?GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ @ 0x1802061A0 (-GetInitializationResult@CUserTile@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@UserTileGetInitResult@UserPageTelemetry@@QEAAXXZ @ 0x1802100A4 (-StartActivity@UserTileGetInitResult@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::UserTileGetInitResult *__fastcall UserPageTelemetry::UserTileGetInitResult::Start<>(
        UserPageTelemetry::UserTileGetInitResult *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetInitResult::`vftable';
  UserPageTelemetry::UserTileGetInitResult::StartActivity(this);
  return this;
}
