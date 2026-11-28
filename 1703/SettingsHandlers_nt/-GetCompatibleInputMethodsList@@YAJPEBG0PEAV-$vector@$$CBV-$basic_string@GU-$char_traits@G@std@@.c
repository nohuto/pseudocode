/*
 * XREFs of ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240718
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18024421C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180240C08 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsList(const WCHAR *a1, __int64 a2, __int64 a3)
{
  int CompatibleInputMethodsForLanguage; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a1);
  CompatibleInputMethodsForLanguage = GetCompatibleInputMethodsForLanguage(v8[0], 0LL, string);
  if ( CompatibleInputMethodsForLanguage >= 0 )
    CompatibleInputMethodsForLanguage = GetVectorFromHString(string[0], a3);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)CompatibleInputMethodsForLanguage;
}
