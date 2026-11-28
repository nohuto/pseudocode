/*
 * XREFs of ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18028DCF4
 * Callers:
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x18028B77C (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180571538 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?CreateUri@UriHelpers@@YAJPEBGPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18058E7B0 (-CreateUri@UriHelpers@@YAJPEBGPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z @ 0x1805B5228 (-_ParseJsonObjectHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1805D5F84 (-LocaleNameToLCIDWithFallback@@YAKPEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::_ConstructorHelper(
        Windows::Internal::StringReference *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx

  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    LODWORD(v4) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(a2, v4, (HSTRING_HEADER *)((char *)this + 8), (HSTRING *)this);
}
