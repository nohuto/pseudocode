/*
 * XREFs of ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022D6BC
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18022BA48 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18022DA94 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18022FBA4 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x180230234 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022DA04 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetInstalledInputMethodsList(__int64 a1, __int64 a2)
{
  int UserLanguageInputMethods; // ebx
  HSTRING v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  WindowsDeleteString(0LL);
  v6 = 0LL;
  UserLanguageInputMethods = GetUserLanguageInputMethods(a1, 59LL, &v6);
  if ( UserLanguageInputMethods >= 0 )
    UserLanguageInputMethods = GetVectorFromHString(v6, a2);
  Windows::Internal::String::~String(&v6);
  return (unsigned int)UserLanguageInputMethods;
}
