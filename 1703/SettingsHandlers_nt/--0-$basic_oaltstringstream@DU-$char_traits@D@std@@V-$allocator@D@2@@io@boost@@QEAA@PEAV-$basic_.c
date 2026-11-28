/*
 * XREFs of ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1800E0E78
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1800DEDD0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1800DF2A0 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$?0PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@shared_count@detail@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@2@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@42@@Z @ 0x1800D515C (--$-0PEAV-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@VNo_Op@-$basic_.c)
 *     ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z @ 0x1800DFBEC (--$sp_deleter_construct@DD@detail@boost@@YAXPEAV-$shared_ptr@D@1@PEAD@Z.c)
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1800E0F44 (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rdi

  v4 = a1 + 2;
  a1[2] = (__int64)&boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable';
  a1[4] = (__int64)&std::basic_ios<unsigned short>::`vftable';
  *a1 = a2;
  boost::detail::shared_count::shared_count(a1 + 1, a2);
  boost::detail::sp_deleter_construct<char,char>((__int64)a1, a2);
  std::ostream::ostream(v4, *a1);
  *(__int64 *)((char *)a1 + *(int *)(*v4 + 4LL) + 16) = (__int64)&boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*v4 + 4LL) + 12) = *(_DWORD *)(*v4 + 4LL) - 16;
  return a1;
}
