/*
 * XREFs of ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BC908
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800BE618 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     _CDisplayDataSingleton::ApplySettings_::_1_::dtor$1 @ 0x1800BE86A (_CDisplayDataSingleton--ApplySettings_--_1_--dtor$1.c)
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C6550 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 *     _CDisplayDataSingleton::SetDpiOverrideImmediate_::_1_::dtor$0 @ 0x1800C6613 (_CDisplayDataSingleton--SetDpiOverrideImmediate_--_1_--dtor$0.c)
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C7EB8 (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 *     _CDisplayDataSingleton::ShowDpiSignoutPromptDialog_::_1_::dtor$0 @ 0x1800C8280 (_CDisplayDataSingleton--ShowDpiSignoutPromptDialog_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
