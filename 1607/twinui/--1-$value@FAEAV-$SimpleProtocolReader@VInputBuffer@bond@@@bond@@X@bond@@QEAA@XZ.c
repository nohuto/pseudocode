/*
 * XREFs of ??1?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C19B0
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1803AB883 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1803AB883.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1803AE52A (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Si_ea_1803AE52A.c)
 * Callees:
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5AF4 (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

__int64 __fastcall bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
