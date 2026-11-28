/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C408C
 * Callers:
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void__bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_void____::_1_::dtor$1 @ 0x1802ADF3A (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_1802ADF3A.c)
 *     _bond::Skip_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802BA7CB (_bond--Skip_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_W_ea_1802BA7CB.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9CB8 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuf_ea_1802B9CB8.c)
 */

void __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        bond::value<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer>>(
      this->m_input,
      a2);
}
