/*
 * XREFs of ??1?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18026792C
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802476D7 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802476D7.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18024C61C (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JSONReader_bond.c)
 * Callees:
 *     ??$Skip@CV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180257F68 (--$Skip@CV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 */

__int64 __fastcall bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void>::~value<signed char,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<signed char,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
