/*
 * XREFs of ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214A4C
 * Callers:
 *     _bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::JSONReader_bond::InputBuffer__&___ptr64_void_::Deserialize_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x1801F762A (_bond--value_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator__ea_1801F762A.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AC04 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$JSONReader@VInputBuffer@bond@@@bond@@@bond@.c)
 */

__int64 __fastcall bond::value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>::~value<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
