/*
 * XREFs of ??$Skip@V?$JSONReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1800DB09C
 * Callers:
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A18 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214508 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

__int64 __fastcall bond::detail::Skip<bond::JSONReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &>>(
        __int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::JSONReader<bond::InputBuffer>::SkipType(a1, 10LL);
  }
  catch ( ... )
  {
  }
  return result;
}
