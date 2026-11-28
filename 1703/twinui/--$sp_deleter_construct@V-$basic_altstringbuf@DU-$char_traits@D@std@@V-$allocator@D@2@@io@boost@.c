/*
 * XREFs of ??$sp_deleter_construct@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@V123@@detail@boost@@YAXPEAV?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@1@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@1@@Z @ 0x1802BFE40
 * Callers:
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1802C1188 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::detail::sp_deleter_construct<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>,boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>(
        boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > > *ppx,
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *p)
{
  boost::detail::sp_enable_shared_from_this(ppx, p, p);
}
