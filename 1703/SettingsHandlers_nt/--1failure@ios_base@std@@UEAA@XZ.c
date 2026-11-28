/*
 * XREFs of ??1failure@ios_base@std@@UEAA@XZ @ 0x18001AE88
 * Callers:
 *     _boost::io::detail::distribute_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x1800DD035 (_boost--io--detail--distribute_char_std--char_traits_char__std--allocator_char__char_const_____p.c)
 *     _boost::io::detail::distribute_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$0 @ 0x1800DD10D (_boost--io--detail--distribute_char_std--char_traits_char__std--allocator_char__std--basic_strin.c)
 *     _boost::io::detail::upper_bound_from_fstring_std::basic_string_char_std::char_traits_char__std::allocator_char____std::ctype_char____::_1_::dtor$0 @ 0x1800E013E (_boost--io--detail--upper_bound_from_fstring_std--basic_string_char_std--char_traits_char__std--.c)
 *     _boost::exception_detail::error_info_injector_boost::io::bad_format_string_::error_info_injector_boost::io::bad_format_string__::_1_::dtor$0 @ 0x1800E1E2E (_boost--exception_detail--error_info_injector_boost--io--bad_format_string_--error_info_injector.c)
 *     _boost::exception_detail::error_info_injector_boost::io::too_few_args_::error_info_injector_boost::io::too_few_args__::_1_::dtor$0 @ 0x1800E1F16 (_boost--exception_detail--error_info_injector_boost--io--too_few_args_--error_info_injector_boos.c)
 *     _boost::exception_detail::error_info_injector_boost::io::too_many_args_::error_info_injector_boost::io::too_many_args__::_1_::dtor$0 @ 0x1800E1F8A (_boost--exception_detail--error_info_injector_boost--io--too_many_args_--error_info_injector_boo.c)
 *     _boost::io::detail::maybe_throw_exception_::_1_::dtor$0 @ 0x1800EFED3 (_boost--io--detail--maybe_throw_exception_--_1_--dtor$0.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::parse_::_1_::dtor$1 @ 0x1800F0708 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--parse_--_1_--dtor$1.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$1 @ 0x1800F1A82 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--str_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::ios_base::failure::~failure(std::ios_base::failure *this)
{
  exception::~exception(this);
}
