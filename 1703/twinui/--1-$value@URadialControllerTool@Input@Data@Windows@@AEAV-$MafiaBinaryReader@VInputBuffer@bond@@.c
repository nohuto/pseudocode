/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4074
 * Callers:
 *     _bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_void_::Deserialize_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x1802AB95F (_bond--value_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator__ea_1802AB95F.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9BFC (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$MafiaBinaryReader@VInputBuffer@bond@@@bond@.c)
 */

void __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        bond::value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
