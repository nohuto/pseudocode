/*
 * XREFs of ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18012DDE4
 * Callers:
 *     _boost::io::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char___::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x1800E0F0C (_boost--io--basic_oaltstringstream_char_std--char_traits_char__std--allocator_char___--basic_oal.c)
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x180126B62 (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigned.c)
 *     _std::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x18024117D (_std--basic_ostringstream_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsigne.c)
 * Callees:
 *     <none>
 */

void __fastcall std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(
        struct std::ios_base *a1)
{
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
}
