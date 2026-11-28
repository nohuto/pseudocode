/*
 * XREFs of _anonymous_namespace_::GetNameFromPath @ 0x1801C7D74
 * Callers:
 *     ?LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7DE0 (-LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7E40 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7EAC (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 * Callees:
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1800CF7E4 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

const WCHAR *__fastcall anonymous_namespace_::GetNameFromPath(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *result; // rax

  result = wil::FindLastPathSegment(a1, a2);
  if ( !result || !*result )
    return a1;
  return result;
}
