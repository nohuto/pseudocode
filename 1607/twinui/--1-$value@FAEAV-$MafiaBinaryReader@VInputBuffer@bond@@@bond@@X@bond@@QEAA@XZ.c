/*
 * XREFs of ??1?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1990
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1803AB667 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1803AB667.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1803AE394 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Ma_ea_1803AE394.c)
 * Callees:
 *     ??$Skip@FV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B59F4 (--$Skip@FV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 */

__int64 __fastcall bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::MafiaBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
