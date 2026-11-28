/*
 * XREFs of ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1803BE59C
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1803BC000 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1803BC410 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$sp_deleter_construct@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@V123@@detail@boost@@YAXPEAV?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@1@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@1@@Z @ 0x1801E36AC (--$sp_deleter_construct@V-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@.c)
 *     ??$?0PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@shared_count@detail@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@2@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@42@@Z @ 0x1803A9994 (--$-0PEAV-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@VNo_Op@-$basic_.c)
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1803BE674 (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rdi

  v4 = a1 + 2;
  a1[2] = (__int64)&boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable';
  a1[4] = (__int64)&std::ios::`vftable';
  *a1 = a2;
  boost::detail::shared_count::shared_count(a1 + 1, a2);
  boost::detail::sp_deleter_construct<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>,boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>(
    (__int64)a1,
    a2);
  std::ostream::ostream(v4, *a1);
  *(__int64 *)((char *)a1 + *(int *)(*v4 + 4LL) + 16) = (__int64)&boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*v4 + 4LL) + 12) = *(_DWORD *)(*v4 + 4LL) - 16;
  return a1;
}
