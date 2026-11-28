/*
 * XREFs of AltGetSystemDefaultUILanguage @ 0x1800AB368
 * Callers:
 *     GetUserDefaultUILanguage @ 0x180017910 (GetUserDefaultUILanguage.c)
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
