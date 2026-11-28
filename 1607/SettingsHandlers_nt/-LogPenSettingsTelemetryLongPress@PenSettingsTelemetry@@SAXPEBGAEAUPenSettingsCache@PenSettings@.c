/*
 * XREFs of ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7E40
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7DA0 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 * Callees:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801C7CFC (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C7D74 (_anonymous_namespace_--GetNameFromPath.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetryLongPress(
        const unsigned __int16 *a1,
        struct SystemSettings::PenSettings::PenSettingsCache *a2)
{
  const WCHAR *v2; // rcx
  unsigned int *v3; // rbx
  const WCHAR *v4; // rax
  const unsigned __int16 *v5; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *NameFromPath; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v2 = (const WCHAR *)*((_QWORD *)a2 + 9);
  v3 = (unsigned int *)((char *)a2 + 64);
  if ( (*((_DWORD *)a2 + 16) & 0xFFFFFFFA) == 0 )
  {
    v4 = &PreviousValue;
    if ( *v3 == 5 )
      v4 = (const WCHAR *)*((_QWORD *)a2 + 9);
    v2 = v4;
  }
  v6 = 2;
  NameFromPath = anonymous_namespace_::GetNameFromPath(v2, (const unsigned __int16 *)a2);
  PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long>(
    (const unsigned __int16 **)off_180327F48,
    &v5,
    v3,
    (const unsigned __int16 **)&NameFromPath,
    &v6);
}
