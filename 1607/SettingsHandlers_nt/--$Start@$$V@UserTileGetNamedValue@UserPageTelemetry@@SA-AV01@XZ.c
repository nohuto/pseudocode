/*
 * XREFs of ??$Start@$$V@UserTileGetNamedValue@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD4DC
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@UserTileGetNamedValue@UserPageTelemetry@@QEAAXXZ @ 0x180210168 (-StartActivity@UserTileGetNamedValue@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::UserTileGetNamedValue *__fastcall UserPageTelemetry::UserTileGetNamedValue::Start<>(
        UserPageTelemetry::UserTileGetNamedValue *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::UserTileGetNamedValue::`vftable';
  UserPageTelemetry::UserTileGetNamedValue::StartActivity(this);
  return this;
}
