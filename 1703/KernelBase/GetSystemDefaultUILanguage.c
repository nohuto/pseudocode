/*
 * XREFs of GetSystemDefaultUILanguage @ 0x180070F20
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     Internal_EnumUILanguages @ 0x180064700 (Internal_EnumUILanguages.c)
 * Callees:
 *     <none>
 */

LANGID __stdcall GetSystemDefaultUILanguage()
{
  LANGID result; // ax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}
