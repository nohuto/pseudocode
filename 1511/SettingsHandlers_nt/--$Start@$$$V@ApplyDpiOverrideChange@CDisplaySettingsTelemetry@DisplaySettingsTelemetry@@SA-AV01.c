/*
 * XREFs of ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800BAA78
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800BE618 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C6550 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C7EB8 (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800BB244 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C83CC (-StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXX.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *this)
{
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(this);
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::StartActivity(this);
  return this;
}
