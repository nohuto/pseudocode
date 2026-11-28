/*
 * XREFs of GetUserDefaultUILanguage @ 0x1800419E0
 * Callers:
 *     GetThreadUILanguage @ 0x18002BB10 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x180040664 (ConvertTimeZoneMuiStrings.c)
 *     GetFallbackDisplayName @ 0x1800778F0 (GetFallbackDisplayName.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800BD6C4 (AltGetSystemDefaultUILanguage.c)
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
