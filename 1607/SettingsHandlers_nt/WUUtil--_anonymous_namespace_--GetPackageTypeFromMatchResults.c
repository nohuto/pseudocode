/*
 * XREFs of WUUtil::_anonymous_namespace_::GetPackageTypeFromMatchResults @ 0x1802A46DC
 * Callers:
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x1802A4710 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ?str@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180132300 (-str@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 */

__int64 __fastcall WUUtil::_anonymous_namespace_::GetPackageTypeFromMatchResults(__int64 a1, __int64 a2)
{
  std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::str(
    a2,
    a1,
    2uLL);
  return a1;
}
