/*
 * XREFs of std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___ @ 0x1800576D4
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::create_std::basic_string_char_std::char_traits_char__std::allocator_char____char_const_(&___ptr64)[1]__::_1_::dtor$0 @ 0x18005675D (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18005675D.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$26 @ 0x18005C476 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18005C476.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parser::parse_internal_::_1_::dtor$86 @ 0x18005C4DD (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18005C4DD.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___::_unique_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_a1c6530fbc73485fda9ab56b9c22fc58___(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate(v1, 1uLL, 0x20uLL);
}
