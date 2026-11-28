/*
 * XREFs of ??1SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAA@XZ @ 0x1801273CC
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$2 @ 0x1801280B9 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::~SettingsQueryForFeatures(
        LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *this)
{
  *(_QWORD *)this = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
