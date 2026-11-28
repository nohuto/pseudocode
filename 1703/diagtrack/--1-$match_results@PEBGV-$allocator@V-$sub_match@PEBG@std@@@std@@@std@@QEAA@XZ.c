/*
 * XREFs of ??1?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEAA@XZ @ 0x180176034
 * Callers:
 *     _std::_Regex_replace1_std::back_insert_iterator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______unsigned_short_const_____ptr64_std::regex_traits_unsigned_short__unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x18017496C (_std--_Regex_replace1_std--back_insert_iterator_std--basic_string_unsigned_short_std--char_trait.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::match_results<unsigned short const *>::~match_results<unsigned short const *>(_QWORD *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[2];
  if ( v2 )
  {
    std::_Deallocate(v2, (a1[4] - (_QWORD)v2) / 24LL, 0x18uLL);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
