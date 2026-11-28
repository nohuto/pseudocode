/*
 * XREFs of ??$Start@$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCA9C
 * Callers:
 *     ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206AB0 (-GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@AddAccountGetProperty@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020DD00 (-StartActivity@AddAccountGetProperty@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::AddAccountGetProperty *__fastcall OtherUsersPageTelemetry::AddAccountGetProperty::Start<>(
        OtherUsersPageTelemetry::AddAccountGetProperty *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddAccountGetProperty::`vftable';
  OtherUsersPageTelemetry::AddAccountGetProperty::StartActivity(this);
  return this;
}
