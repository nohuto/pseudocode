/*
 * XREFs of ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180175FC0
 * Callers:
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x180175AAF (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short__u.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x180175ABB (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_180175ABB.c)
 *     ??1?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@XZ @ 0x180175F58 (--1-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@XZ.c)
 *     ?_Do_if@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180179E50 (-_Do_if@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_if_::_1_::dtor$0 @ 0x180179F75 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_180179F75.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_if_::_1_::dtor$1 @ 0x180179F81 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_180179F81.c)
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18017A020 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep0_::_1_::dtor$0 @ 0x18017A19A (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_18017A19A.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep0_::_1_::dtor$1 @ 0x18017A1A6 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_18017A1A6.c)
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18017A1B4 (-_Do_rep@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 *     _std::_Matcher_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short__unsigned_short_const_____ptr64_::_Do_rep_::_1_::dtor$0 @ 0x18017A369 (_std--_Matcher_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsi_ea_18017A369.c)
 * Callees:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800CA7DC (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>(__int64 a1)
{
  std::vector<_GUID>::~vector<_GUID>(a1 + 40);
  std::vector<unsigned int>::_Tidy(a1 + 8);
}
