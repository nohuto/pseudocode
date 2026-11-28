/*
 * XREFs of ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x1802C3390
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x18026F780 (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigned.c)
 *     _boost::io::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char___::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x1802C121C (_boost--io--basic_oaltstringstream_char_std--char_traits_char__std--allocator_char___--basic_oal.c)
 * Callees:
 *     <none>
 */

void __fastcall std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(
        std::ios *this)
{
  this->__vftable = (std::ios_vtbl *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
}
