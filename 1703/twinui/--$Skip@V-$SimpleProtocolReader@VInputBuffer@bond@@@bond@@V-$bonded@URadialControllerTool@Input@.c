/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA168
 * Callers:
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C36BC (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer@bo.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802B9AD0 (--$Skip@URadialControllerTool@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 */

void __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        bond::SimpleProtocolReader<bond::InputBuffer> *bonded,
        const std::nothrow_t *reader,
        const std::nothrow_t *a3)
{
  try
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerTool>(bonded, reader);
  }
  catch ( ... )
  {
  }
}
