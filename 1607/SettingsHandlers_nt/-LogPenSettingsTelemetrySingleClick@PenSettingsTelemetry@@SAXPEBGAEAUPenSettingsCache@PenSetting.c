/*
 * XREFs of ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7EAC
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7DA0 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C6164 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C7D74 (_anonymous_namespace_--GetNameFromPath.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C7F38 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetrySingleClick(
        const unsigned __int16 *a1,
        struct SystemSettings::PenSettings::PenSettingsCache *a2)
{
  const WCHAR *v3; // rcx
  unsigned int v5; // edi
  const unsigned __int16 *NameFromPath; // rsi
  wil::TraceLoggingProvider *v7; // rax
  PenSettingsTelemetry *v8; // rcx

  v3 = &PreviousValue;
  if ( *(_DWORD *)a2 > 1u )
    v3 = (const WCHAR *)*((_QWORD *)a2 + 1);
  v5 = 2;
  if ( *(_DWORD *)a2 == 5 )
    v5 = *((_DWORD *)a2 + 8);
  NameFromPath = (const unsigned __int16 *)anonymous_namespace_::GetNameFromPath(v3, (const unsigned __int16 *)a2);
  v7 = PenSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    PenSettingsTelemetry::Instance();
    PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(v8, L"SingleClick", a1, *(_DWORD *)a2, NameFromPath, v5);
  }
}
