/*
 * XREFs of ??1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D8410
 * Callers:
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     _CDisplayData::_LoadDisplayDataViaCCD_::_1_::dtor$0 @ 0x1800DF940 (_CDisplayData--_LoadDisplayDataViaCCD_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BCC4C (-Destroy@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::~LoadDisplayDataViaCCD(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::`vftable';
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
