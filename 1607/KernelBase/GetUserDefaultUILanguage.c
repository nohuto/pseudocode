/*
 * XREFs of GetUserDefaultUILanguage @ 0x180017910
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180017434 (ConvertTimeZoneMuiStrings.c)
 *     GetThreadUILanguage @ 0x18001FFA0 (GetThreadUILanguage.c)
 *     SetThreadUILanguage @ 0x180039320 (SetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetFallbackDisplayName @ 0x180077D60 (GetFallbackDisplayName.c)
 *     EnumResourceLanguagesInternal @ 0x1800C0B28 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x1800AB368 (AltGetSystemDefaultUILanguage.c)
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
