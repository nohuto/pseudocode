/*
 * XREFs of ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015A2A0
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015BC60 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     _SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue_::_1_::dtor$0 @ 0x18015BF3C (_SystemSettings--Personalization--ColorSetting_SuggestedColors--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
