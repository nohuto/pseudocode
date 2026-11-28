/*
 * XREFs of ??1?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1970
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::JSONReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1803AB44B (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1803AB44B.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1803AE200 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JS_ea_1803AE200.c)
 * Callees:
 *     ??$Skip@FV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B59B4 (--$Skip@FV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 */

__int64 __fastcall bond::value<short,bond::JSONReader<bond::InputBuffer> &,void>::~value<short,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
