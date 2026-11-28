/*
 * XREFs of ??1?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18026796C
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x180247B0F (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_180247B0F.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18024C96E (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--SimpleProtocolR.c)
 * Callees:
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802580A8 (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

__int64 __fastcall bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
