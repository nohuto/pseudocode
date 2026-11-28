/*
 * XREFs of ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1802C1188
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??$?0PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@shared_count@detail@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@2@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@42@@Z @ 0x1802A8BFC (--$-0PEAV-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@VNo_Op@-$basic_.c)
 *     ??$sp_deleter_construct@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@V123@@detail@boost@@YAXPEAV?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@1@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@1@@Z @ 0x1802BFE40 (--$sp_deleter_construct@V-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@.c)
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x1802C1254 (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> > *this,
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *buf,
        boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> >::No_Op a3)
{
  std::ostream *v5; // rdi
  bool v6; // r8

  v5 = &this->std::ostream;
  *(_QWORD *)this->gap0 = &boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable';
  *(_QWORD *)&this->gap0[16] = std::basic_ios<unsigned short>::`vftable';
  this->member.px = buf;
  boost::detail::shared_count::shared_count(&this->member.pn, (boost::detail::sp_counted_base_vtbl *)buf, a3);
  boost::detail::sp_deleter_construct<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>,boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>(
    &this->member,
    buf);
  std::ostream::ostream(v5, this->member.px, v6);
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)v5->gap0 + 4LL)] = boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)&this->member.pn.pi_ + *(int *)(*(_QWORD *)v5->gap0 + 4LL) + 4) = *(_DWORD *)(*(_QWORD *)v5->gap0
                                                                                                  + 4LL)
                                                                                      - 16;
}
