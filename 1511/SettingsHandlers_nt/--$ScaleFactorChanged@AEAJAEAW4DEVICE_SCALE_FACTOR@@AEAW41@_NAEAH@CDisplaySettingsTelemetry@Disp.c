/*
 * XREFs of ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D2D70
 * Callers:
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 * Callees:
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FACTOR@@0_NI@Z @ 0x1800D61BC (-ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FA.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged<long &,enum DEVICE_SCALE_FACTOR &,enum DEVICE_SCALE_FACTOR &,bool,int &>(
        int *a1,
        enum DEVICE_SCALE_FACTOR *a2,
        enum DEVICE_SCALE_FACTOR *a3,
        bool *a4,
        _DWORD *a5)
{
  wil::TraceLoggingProvider *v9; // rax
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v10; // rcx

  v9 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged_(v10, *a1, *a2, *a3, *a4, *a5);
  }
}
