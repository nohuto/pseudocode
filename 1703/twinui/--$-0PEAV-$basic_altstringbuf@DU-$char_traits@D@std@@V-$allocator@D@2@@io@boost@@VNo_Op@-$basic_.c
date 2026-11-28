/*
 * XREFs of ??$?0PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@shared_count@detail@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@2@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@42@@Z @ 0x1802A8BFC
 * Callers:
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1802C1188 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

void __fastcall boost::detail::shared_count::shared_count(
        boost::detail::shared_count *this,
        boost::detail::sp_counted_base_vtbl *p,
        boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> >::No_Op a3)
{
  boost::detail::sp_counted_base *v5; // rax

  this->pi_ = 0LL;
  try
  {
    v5 = (boost::detail::sp_counted_base *)operator new(0x20uLL);
    if ( v5 )
    {
      v5->use_count_ = 1;
      v5->weak_count_ = 1;
      v5->__vftable = (boost::detail::sp_counted_base_vtbl *)boost::detail::sp_counted_impl_pd<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>> *,boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op>::`vftable';
      v5[1].__vftable = p;
    }
    this->pi_ = v5;
  }
  catch ( ... )
  {
    throw;
  }
}
