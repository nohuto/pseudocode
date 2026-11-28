/*
 * XREFs of ??1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D843C
 * Callers:
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 *     _CDisplayData::_LoadDisplayDataViaLegacyMode_::_1_::dtor$0 @ 0x1800DFB83 (_CDisplayData--_LoadDisplayDataViaLegacyMode_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BCC4C (-Destroy@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::~LoadDisplayDataViaLegacy(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::`vftable';
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
