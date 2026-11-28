/*
 * XREFs of ?CompareLanguageTags@@YAJPEBG0PEA_N@Z @ 0x180240694
 * Callers:
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x180240F58 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CompareLanguageTags(const WCHAR *a1, const WCHAR *a2, bool *a3)
{
  __int64 v5; // rbx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a2);
  v5 = v8[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v9, a1);
  result = Bcp47GetDistance(v9[0], v5, &v7);
  if ( (int)result >= 0 )
    *a3 = v7 == 0;
  return result;
}
