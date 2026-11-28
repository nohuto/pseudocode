/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C405C
 * Callers:
 *     _bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::JSONReader_bond::InputBuffer__&___ptr64_void_::Deserialize_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x1802AB8A2 (_bond--value_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator__ea_1802AB8A2.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9B90 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$JSONReader@VInputBuffer@bond@@@bond@@@bond@.c)
 */

void __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>(
        bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer>>(this->m_input, a2);
}
