/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A9CD0
 * Callers:
 *     ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x1800A9B94 (-_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802A6570 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805B4CD0 (-_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV-$CCoSimpleArr.c)
 *     ?_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z @ 0x1805B53E8 (-_ParseRemoteJsonPath@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(HSTRING *this, const unsigned __int16 **a2)
{
  BOOL hasEmbedNull; // [rsp+20h] [rbp-18h] BYREF

  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0LL);
    return 0LL;
  }
}
