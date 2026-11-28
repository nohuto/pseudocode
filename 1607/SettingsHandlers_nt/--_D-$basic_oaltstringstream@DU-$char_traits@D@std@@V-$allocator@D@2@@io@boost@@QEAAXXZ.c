/*
 * XREFs of ??_D?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x180269A38
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x18026037C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x18026076E (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_____ptr64_co.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$1 @ 0x18026077A (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_ea_18026077A.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$0 @ 0x180260B79 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_string_char_.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$1 @ 0x180260B85 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_ea_180260B85.c)
 *     ??_G?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x18026A468 (--_G-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx
  __int64 v2; // rdx

  v1 = (struct std::ios_base *)(a1 + 32);
  *(_QWORD *)((char *)v1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) - 16) = &std::ostream::`vftable';
  v2 = *(int *)(*(_QWORD *)(a1 + 16) + 4LL);
  *(_DWORD *)((char *)v1 + v2 - 20) = v2 - 16;
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
