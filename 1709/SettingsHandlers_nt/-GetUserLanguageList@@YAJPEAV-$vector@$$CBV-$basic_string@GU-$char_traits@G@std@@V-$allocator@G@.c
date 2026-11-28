/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FE9E4
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FE034 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?RefreshUserLanguageList@CAddALanguageData@@QEAAJXZ @ 0x1801FF670 (-RefreshUserLanguageList@CAddALanguageData@@QEAAJXZ.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FFB20 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801FEA6C (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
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
