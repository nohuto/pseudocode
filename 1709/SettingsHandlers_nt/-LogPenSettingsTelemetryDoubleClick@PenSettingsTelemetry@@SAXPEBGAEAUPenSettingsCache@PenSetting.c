/*
 * XREFs of ?LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801969AC
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180196974 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 * Callees:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801967C8 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x180196950 (_anonymous_namespace_--GetNameFromPath.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetryDoubleClick(
        const unsigned __int16 *a1,
        struct SystemSettings::PenSettings::PenSettingsCache *a2)
{
  unsigned int *v2; // rbx
  const WCHAR *v3; // rcx
  const unsigned __int16 *v4; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *NameFromPath; // [rsp+50h] [rbp+18h] BYREF

  v4 = a1;
  v2 = (unsigned int *)((char *)a2 + 36);
  v5 = 2;
  v3 = &PreviousValue;
  if ( *((_DWORD *)a2 + 9) > 1u )
    v3 = (const WCHAR *)*((_QWORD *)a2 + 5);
  NameFromPath = anonymous_namespace_::GetNameFromPath(v3, (const unsigned __int16 *)a2);
  PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long>(
    (const unsigned __int16 **)off_180289840,
    &v4,
    v2,
    (const unsigned __int16 **)&NameFromPath,
    &v5);
}
