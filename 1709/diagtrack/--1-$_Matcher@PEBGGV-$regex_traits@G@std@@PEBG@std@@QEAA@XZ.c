/*
 * XREFs of ??1?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@XZ @ 0x18018901C
 * Callers:
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801878E0 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     _std::_Regex_search1_unsigned_short_const_____ptr64_std::allocator_std::sub_match_unsigned_short_const_____ptr64____unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x180187A30 (_std--_Regex_search1_unsigned_short_const_____ptr64_std--allocator_std--sub_match_unsigned_short.c)
 *     ??$regex_match@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801ABE1C (--$regex_match@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basic.c)
 *     _std::regex_match_std::char_traits_unsigned_short__std::allocator_unsigned_short__unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$15 @ 0x1801ABEAD (_std--regex_match_std--char_traits_unsigned_short__std--allocator_unsigned_short__unsigned_short.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180189084 (--1-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::~_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
        _QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[16];
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(a1[18] - (_QWORD)v2) >> 4, 0x10uLL);
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>(a1 + 8);
  return std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>(a1);
}
