/*
 * XREFs of ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE728
 * Callers:
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DA760 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DA850 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x1801FE17C (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801FFDD8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18020047C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FEA6C (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetInstalledInputMethodsList(__int64 a1, __int64 a2)
{
  int UserLanguageInputMethods; // ebx
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguageInputMethods = GetUserLanguageInputMethods(a1, 59LL, &string);
  if ( UserLanguageInputMethods >= 0 )
    UserLanguageInputMethods = GetVectorFromHString(string, a2);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UserLanguageInputMethods;
}
