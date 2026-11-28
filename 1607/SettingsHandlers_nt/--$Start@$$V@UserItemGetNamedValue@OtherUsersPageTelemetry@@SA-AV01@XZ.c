/*
 * XREFs of ??$Start@$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD38C
 * Callers:
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802064E0 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FCD0 (-StartActivity@UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::UserItemGetNamedValue *__fastcall OtherUsersPageTelemetry::UserItemGetNamedValue::Start<>(
        OtherUsersPageTelemetry::UserItemGetNamedValue *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserItemGetNamedValue::`vftable';
  OtherUsersPageTelemetry::UserItemGetNamedValue::StartActivity(this);
  return this;
}
