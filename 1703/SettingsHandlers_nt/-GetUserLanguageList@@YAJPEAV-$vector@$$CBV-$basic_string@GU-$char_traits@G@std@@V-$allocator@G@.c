/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240B80
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011056C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180240C90 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18024145C (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180242BB0 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x180244640 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240C08 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserLanguageList(__int64 a1)
{
  int UserLanguages; // ebx
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  UserLanguages = EnsureLanguageProfileExists(a1);
  if ( UserLanguages >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    UserLanguages = GetUserLanguages(59LL, &string);
    if ( UserLanguages >= 0 )
      UserLanguages = GetVectorFromHString(string, a1);
    if ( string )
      WindowsDeleteString(string);
  }
  return (unsigned int)UserLanguages;
}
