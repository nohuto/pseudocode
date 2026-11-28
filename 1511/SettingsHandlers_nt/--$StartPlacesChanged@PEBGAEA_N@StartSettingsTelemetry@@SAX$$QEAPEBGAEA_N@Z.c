/*
 * XREFs of ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x180201824
 * Callers:
 *     ?SetValue@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203940 (-SetValue@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x180203758 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x180204B10 (-StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 */

void __fastcall StartSettingsTelemetry::StartPlacesChanged<unsigned short const *,bool &>(
        const unsigned __int16 **a1,
        bool *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  StartSettingsTelemetry *v5; // rcx

  v4 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartPlacesChanged_(v5, *a1, *a2);
  }
}
