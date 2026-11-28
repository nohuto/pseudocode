/*
 * XREFs of AltGetSystemDefaultUILanguage @ 0x1800AC42C
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x18000C4B0 (ConvertTimeZoneMuiStrings.c)
 *     GetUserDefaultUILanguage @ 0x180061090 (GetUserDefaultUILanguage.c)
 * Callees:
 *     <none>
 */

__int64 AltGetSystemDefaultUILanguage()
{
  __int64 result; // rax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033LL;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}
