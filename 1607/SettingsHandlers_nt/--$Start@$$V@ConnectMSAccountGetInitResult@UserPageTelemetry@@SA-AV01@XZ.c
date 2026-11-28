/*
 * XREFs of ??$Start@$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCD74
 * Callers:
 *     ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x180205E50 (-GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAAXXZ @ 0x18020E704 (-StartActivity@ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ConnectMSAccountGetInitResult *__fastcall UserPageTelemetry::ConnectMSAccountGetInitResult::Start<>(
        UserPageTelemetry::ConnectMSAccountGetInitResult *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetInitResult::`vftable';
  UserPageTelemetry::ConnectMSAccountGetInitResult::StartActivity(this);
  return this;
}
