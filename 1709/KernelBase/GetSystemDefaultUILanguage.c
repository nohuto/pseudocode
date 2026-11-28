/*
 * XREFs of GetSystemDefaultUILanguage @ 0x1800771A0
 * Callers:
 *     Internal_EnumUILanguages @ 0x18002A850 (Internal_EnumUILanguages.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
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
