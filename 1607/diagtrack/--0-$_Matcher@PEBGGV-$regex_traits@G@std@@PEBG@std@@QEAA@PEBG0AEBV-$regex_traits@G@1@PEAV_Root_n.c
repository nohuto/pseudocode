/*
 * XREFs of ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1801178EC
 * Callers:
 *     ??$_Regex_search@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180116650 (--$_Regex_search@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA.c)
 * Callees:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180117BF8 (--0-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x18011F128 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(a1);
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(a1 + 64);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = a3;
  *(_QWORD *)(a1 + 168) = a2;
  *(_QWORD *)(a1 + 176) = a5;
  *(_DWORD *)(a1 + 184) = a7;
  *(_DWORD *)(a1 + 188) = a8;
  *(_BYTE *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = a6;
  *(_BYTE *)(a1 + 200) = (*(_BYTE *)(a5 + 12) & 8) != 0 && (a8 & 0x10) == 0;
  *(_QWORD *)(a1 + 208) = a4;
  std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::resize(
    a1 + 128,
    *(unsigned int *)(a5 + 36));
  return a1;
}
