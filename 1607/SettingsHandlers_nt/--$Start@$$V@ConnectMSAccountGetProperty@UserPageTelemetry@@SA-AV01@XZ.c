/*
 * XREFs of ??$Start@$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCDAC
 * Callers:
 *     ?GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206FD0 (-GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ??0?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDAC8 (--0-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@ConnectMSAccountGetProperty@UserPageTelemetry@@QEAAXXZ @ 0x18020E7C8 (-StartActivity@ConnectMSAccountGetProperty@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ConnectMSAccountGetProperty *__fastcall UserPageTelemetry::ConnectMSAccountGetProperty::Start<>(
        UserPageTelemetry::ConnectMSAccountGetProperty *this)
{
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountGetProperty::`vftable';
  UserPageTelemetry::ConnectMSAccountGetProperty::StartActivity(this);
  return this;
}
