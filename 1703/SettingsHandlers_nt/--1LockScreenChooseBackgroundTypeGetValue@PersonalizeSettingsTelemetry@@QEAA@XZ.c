/*
 * XREFs of ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801839DC
 * Callers:
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180184640 (-GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue_::_1_::dtor$0 @ 0x180184756 (_SystemSettings--Personalization--LockScreenChooseBackgroundType--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016B3CC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::~LockScreenChooseBackgroundTypeGetValue(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
