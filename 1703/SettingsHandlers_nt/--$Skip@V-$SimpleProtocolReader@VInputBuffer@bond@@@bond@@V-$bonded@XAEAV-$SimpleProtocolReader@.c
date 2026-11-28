/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1800DB354
 * Callers:
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B18 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$Skip@X@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1800DB628 (--$Skip@X@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV-$bonded@XAEAV-$SimpleProtoc.c)
 */

__int64 __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  try
  {
    result = bond::SimpleProtocolReader<bond::InputBuffer>::Skip<void>(a1, a2);
  }
  catch ( ... )
  {
  }
  return result;
}
