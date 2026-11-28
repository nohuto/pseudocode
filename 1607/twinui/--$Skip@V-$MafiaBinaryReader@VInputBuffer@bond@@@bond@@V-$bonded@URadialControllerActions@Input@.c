/*
 * XREFs of ??$Skip@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1803B625C
 * Callers:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C120C (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$MafiaBinaryReader@VInputBuffer@bo.c)
 *     ??1?$bonded@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C1418 (--1-$bonded@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1803CB070 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

__int64 __fastcall bond::detail::Skip<bond::MafiaBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::MafiaBinaryReader<bond::InputBuffer> &>>(
        __int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a1, 10LL);
  }
  catch ( ... )
  {
  }
  return result;
}
