/*
 * XREFs of ??1?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1910
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1803AB65B (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1803AB65B.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803AE388 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--MafiaBinaryRead.c)
 * Callees:
 *     ??$Skip@CV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5834 (--$Skip@CV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 */

__int64 __fastcall bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<signed char,bond::MafiaBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
