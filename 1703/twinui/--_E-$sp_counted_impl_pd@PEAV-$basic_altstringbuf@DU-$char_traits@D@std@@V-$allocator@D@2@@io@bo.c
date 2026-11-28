/*
 * XREFs of ??_E?$sp_counted_impl_pd@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@23@@detail@boost@@UEAAPEAXI@Z @ 0x1802C5EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

boost::detail::sp_counted_base *__fastcall boost::detail::sp_counted_impl_pd<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>> *,boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op>::`vector deleting destructor'(
        boost::detail::sp_counted_base *this,
        char a2)
{
  this->__vftable = (boost::detail::sp_counted_base_vtbl *)boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
