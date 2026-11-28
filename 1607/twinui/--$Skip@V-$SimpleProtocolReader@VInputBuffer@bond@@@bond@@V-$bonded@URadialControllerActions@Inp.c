/*
 * XREFs of ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1803B64C0
 * Callers:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C125C (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$SimpleProtocolReader@VInputBuffer.c)
 * Callees:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1803B5E74 (--$Skip@URadialControllerActions@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@.c)
 */

__int64 __fastcall bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  try
  {
    result = bond::SimpleProtocolReader<bond::InputBuffer>::Skip<Windows::Data::Input::RadialControllerActions>(a1, a2);
  }
  catch ( ... )
  {
  }
  return result;
}
