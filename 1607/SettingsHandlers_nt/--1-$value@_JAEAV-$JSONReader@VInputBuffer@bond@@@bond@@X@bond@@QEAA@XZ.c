/*
 * XREFs of ??1?$value@_JAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267E6C
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$3 @ 0x18024C640 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JS_ea_18024C640.c)
 * Callees:
 *     ??$Skip@_JV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802593E4 (--$Skip@_JV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@.c)
 */

__int64 __fastcall bond::value<__int64,bond::JSONReader<bond::InputBuffer> &,void>::~value<__int64,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<__int64,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
