/*
 * XREFs of ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029EEF4
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1802A16D8 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029F3F8 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsList(const WCHAR *a1, __int64 a2, __int64 a3)
{
  int CompatibleInputMethodsForLanguage; // ebx
  HSTRING v7[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF

  v7[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  v7[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a1);
  CompatibleInputMethodsForLanguage = GetCompatibleInputMethodsForLanguage(v8[0], 0LL, v7);
  if ( CompatibleInputMethodsForLanguage >= 0 )
    CompatibleInputMethodsForLanguage = GetVectorFromHString(v7[0], a3);
  Windows::Internal::String::~String(v7);
  return (unsigned int)CompatibleInputMethodsForLanguage;
}
