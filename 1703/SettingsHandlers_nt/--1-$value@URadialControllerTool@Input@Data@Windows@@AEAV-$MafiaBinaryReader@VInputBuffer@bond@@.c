/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214A64
 * Callers:
 *     _bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::MafiaBinaryReader_bond::InputBuffer__&___ptr64_void_::Deserialize_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x1801F76E7 (_bond--value_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator__ea_1801F76E7.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AC70 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$MafiaBinaryReader@VInputBuffer@bond@@@bond@.c)
 */

__int64 __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
