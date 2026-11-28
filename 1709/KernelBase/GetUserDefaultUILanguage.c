/*
 * XREFs of GetUserDefaultUILanguage @ 0x180024520
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x1800239D0 (ConvertTimeZoneMuiStrings.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetThreadUILanguage @ 0x180039E20 (GetThreadUILanguage.c)
 *     EnumResourceLanguagesInternal @ 0x180082094 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800B82E0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800C053C (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
