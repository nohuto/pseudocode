/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1802CE660
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1801001CC (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> >::No_Op *__fastcall boost::detail::sp_counted_impl_pd<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>> *,boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op>::get_deleter(
        boost::detail::sp_counted_impl_pd<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *,boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> >::No_Op> *this,
        const type_info *ti)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = __crtTypeinfoOperatorEquality_Stub(
         ti,
         &boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op `RTTI Type Descriptor');
  v4 = 0LL;
  if ( v3 )
    return &this->del;
  return (boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> >::No_Op *)v4;
}
