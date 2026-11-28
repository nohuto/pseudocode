/*
 * XREFs of ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x18011121C
 * Callers:
 *     ?GetAllUsersLanguages@UserLanguages@@QEBA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180110DF0 (-GetAllUsersLanguages@UserLanguages@@QEBA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180082BC0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetInputLanguagesForSID@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@Z @ 0x18011117C (-GetInputLanguagesForSID@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180117660 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UserLanguages::GetInputLanguagesForUser(_QWORD *a1, const WCHAR *a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSID Sid; // [rsp+48h] [rbp+10h] BYREF

  Sid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  if ( !ConvertStringSidToSidW(a2, &Sid) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x51,
      (__int64)"internal\\onecoreshell\\inc\\languagelistshelpers.h",
      v4);
    __debugbreak();
  }
  UserLanguages::GetInputLanguagesForSID(a1, (__int64)Sid);
  if ( Sid )
    LocalFree(Sid);
  return a1;
}
