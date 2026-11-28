/*
 * XREFs of ??1bad_lexical_cast@boost@@UEAA@XZ @ 0x1802681DC
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::Read_short__::_1_::dtor$1 @ 0x18024FE35 (_bond--JSONReader_bond--InputBuffer_--Read_short__--_1_--dtor$1.c)
 *     _boost::exception_detail::error_info_injector_boost::bad_lexical_cast_::error_info_injector_boost::bad_lexical_cast__::_1_::dtor$0 @ 0x18026527F (_boost--exception_detail--error_info_injector_boost--bad_lexical_cast_--error_info_injector_boos.c)
 *     _boost::detail::lexical_cast_do_cast_unsigned_short_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x1802778DB (_boost--detail--lexical_cast_do_cast_unsigned_short_std--basic_string_char_std--char_traits_char.c)
 *     _boost::detail::lexical_cast_do_cast_int_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x1802779B5 (_boost--detail--lexical_cast_do_cast_int_std--basic_string_char_std--char_traits_char__std--allo.c)
 *     _boost::detail::lexical_cast_do_cast_unsigned_int_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x180277A55 (_boost--detail--lexical_cast_do_cast_unsigned_int_std--basic_string_char_std--char_traits_char__.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::bad_lexical_cast::~bad_lexical_cast(boost::bad_lexical_cast *this)
{
  *(_QWORD *)this = &boost::bad_lexical_cast::`vftable';
  bad_cast::~bad_cast(this);
}
