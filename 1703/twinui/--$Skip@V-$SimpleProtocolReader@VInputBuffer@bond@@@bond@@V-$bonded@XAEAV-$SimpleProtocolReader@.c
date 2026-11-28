/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA1A0
 * Callers:
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C39C4 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$Skip@X@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802BA810 (--$Skip@X@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV-$bonded@XAEAV-$SimpleProtoc.c)
 */

void __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *bonded,
        const bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> *reader,
        const std::nothrow_t *a3)
{
  try
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::Skip<void>(bonded, reader);
  }
  catch ( ... )
  {
  }
}
