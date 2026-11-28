/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020AE70
 * Callers:
 *     ??1?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214718 (--1-$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputB.c)
 * Callees:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x18020A8F8 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@b.c)
 */

__int64 __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  try
  {
    result = bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerActionsCache>(
               a1,
               a2);
  }
  catch ( ... )
  {
  }
  return result;
}
