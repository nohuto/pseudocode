/*
 * XREFs of ??$Start@$$V@ConnectMSAccountInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCDE4
 * Callers:
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDD80 (--0-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is_ea_1801FDD80.c)
 *     ?StartActivity@ConnectMSAccountInvoke@UserPageTelemetry@@QEAAXXZ @ 0x18020E88C (-StartActivity@ConnectMSAccountInvoke@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::Start<>(
        UserPageTelemetry::ConnectMSAccountInvoke *this)
{
  wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  UserPageTelemetry::ConnectMSAccountInvoke::StartActivity(this);
  return this;
}
