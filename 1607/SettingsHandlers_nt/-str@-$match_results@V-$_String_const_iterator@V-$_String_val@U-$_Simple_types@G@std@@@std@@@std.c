/*
 * XREFs of ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180132300
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     WUUtil::_anonymous_namespace_::GetLangTagFromMatchResults @ 0x1802A4520 (WUUtil--_anonymous_namespace_--GetLangTagFromMatchResults.c)
 *     WUUtil::_anonymous_namespace_::GetPackageTypeFromMatchResults @ 0x1802A46DC (WUUtil--_anonymous_namespace_--GetPackageTypeFromMatchResults.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??B?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@XZ @ 0x180127FBC (--B-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@std.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD v7[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 24LL > a3 )
    v4 = *(_QWORD *)(a1 + 16) + 24 * a3;
  else
    v4 = a1 + 88;
  v5 = std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator std::wstring(
         v4,
         (__int64)v7);
  std::wstring::wstring(a2, v5);
  std::wstring::_Tidy(v7, 1, 0LL);
  return a2;
}
