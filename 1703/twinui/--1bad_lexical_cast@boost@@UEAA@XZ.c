/*
 * XREFs of ??1bad_lexical_cast@boost@@UEAA@XZ @ 0x1802C4848
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::Read_short__::_1_::dtor$1 @ 0x1802B1AA9 (_bond--JSONReader_bond--InputBuffer_--Read_short__--_1_--dtor$1.c)
 *     _boost::exception_detail::error_info_injector_boost::bad_lexical_cast_::error_info_injector_boost::bad_lexical_cast__::_1_::dtor$0 @ 0x1802C2162 (_boost--exception_detail--error_info_injector_boost--bad_lexical_cast_--error_info_injector_boos.c)
 *     _boost::detail::lexical_cast_do_cast_unsigned_short_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x1802CE9DF (_boost--detail--lexical_cast_do_cast_unsigned_short_std--basic_string_char_std--char_traits_char.c)
 *     _boost::detail::lexical_cast_do_cast_int_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x1802CEAB1 (_boost--detail--lexical_cast_do_cast_int_std--basic_string_char_std--char_traits_char__std--allo.c)
 *     _boost::detail::lexical_cast_do_cast_unsigned_int_std::basic_string_char_std::char_traits_char__std::allocator_char_____::lexical_cast_impl_::_1_::dtor$0 @ 0x1802CEB4D (_boost--detail--lexical_cast_do_cast_unsigned_int_std--basic_string_char_std--char_traits_char__.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::bad_lexical_cast::~bad_lexical_cast(boost::bad_lexical_cast *this)
{
  this->__vftable = (boost::bad_lexical_cast_vtbl *)boost::bad_lexical_cast::`vftable';
  bad_cast::~bad_cast(this);
}
