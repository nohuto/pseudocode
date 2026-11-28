/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180117C28
 * Callers:
 *     ?ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119188 (-ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV-$basic_strin.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@_N@std@@@std@@IEAAXXZ @ 0x1800D9C2C (-_Tidy@-$vector@IV-$allocator@_N@std@@@std@@IEAAXXZ.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x1801176FC (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1801177F8 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x1801179F8 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x18011BBFC (-_Compile@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x18011E2EC (-_Reset@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        _QWORD *a1)
{
  const struct std::locale::facet **v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rax
  _BYTE v7[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-78h] BYREF

  *a1 = 0LL;
  v2 = (const struct std::locale::facet **)(a1 + 1);
  a1[4] = std::locale::_Init(1);
  *v2 = std::use_facet<std::collate<unsigned short>>((std::locale *)(v2 + 2));
  v2[1] = std::use_facet<std::ctype<unsigned short>>((std::locale *)(v2 + 2));
  v3 = std::char_traits<unsigned short>::length(L"\\\\|\\.|\\+|\\*|\\?|\\^|\\$|\\[|\\]|\\{|\\}|\\(|\\)|\\||\\/");
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    (__int64)v7,
    (__int64)v2,
    v4,
    v4 + 2 * v3);
  v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(v7);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(a1, v5);
  std::vector<unsigned int>::_Tidy((__int64)v8);
  return a1;
}
