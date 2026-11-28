/*
 * XREFs of ??$Start@AEAPEBG@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x1801747B0
 * Callers:
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180174E00 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801753C0 (-StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *__fastcall PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"BackgroundHistoryGetNamedValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::StartActivity(this, *a2);
  return this;
}
