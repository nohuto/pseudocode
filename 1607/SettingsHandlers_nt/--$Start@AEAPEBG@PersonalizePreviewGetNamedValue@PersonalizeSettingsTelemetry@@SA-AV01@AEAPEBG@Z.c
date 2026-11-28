/*
 * XREFs of ??$Start@AEAPEBG@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18019D1F8
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019D6E0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18019EF60 (-StartActivity@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *__fastcall PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PersonalizePreviewGetNamedValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::StartActivity(this, *a2);
  return this;
}
