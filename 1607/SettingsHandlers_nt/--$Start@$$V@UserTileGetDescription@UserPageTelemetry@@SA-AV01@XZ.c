/*
 * XREFs of ??$Start@$$V@UserTileGetDescription@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD46C
 * Callers:
 *     ?get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AD10 (-get_Description@CUserTile@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@UserTileGetDescription@UserPageTelemetry@@QEAAXXZ @ 0x18020FFE0 (-StartActivity@UserTileGetDescription@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::UserTileGetDescription *__fastcall UserPageTelemetry::UserTileGetDescription::Start<>(
        UserPageTelemetry::UserTileGetDescription *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetDescription::`vftable';
  UserPageTelemetry::UserTileGetDescription::StartActivity(this);
  return this;
}
