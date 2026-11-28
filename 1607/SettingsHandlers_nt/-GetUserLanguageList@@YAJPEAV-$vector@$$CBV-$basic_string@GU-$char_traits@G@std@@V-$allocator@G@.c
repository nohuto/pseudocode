/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029F370
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180128CC0 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18029DF44 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18029F488 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x1802A0010 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1802A1B38 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029F3F8 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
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
    Windows::Internal::String::~String(&string);
  }
  return (unsigned int)UserLanguages;
}
