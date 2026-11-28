/*
 * XREFs of ??1LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D30B8
 * Callers:
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DA4FC (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     _CDisplayData::_LoadDisplayDataViaCCD_::_1_::dtor$0 @ 0x1800DA623 (_CDisplayData--_LoadDisplayDataViaCCD_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::~LoadDisplayDataViaCCD(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
