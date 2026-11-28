/*
 * XREFs of ??$Skip@V?$JSONReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802B9DA4
 * Callers:
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3638 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

void __fastcall bond::detail::Skip<bond::JSONReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &>>(
        bond::JSONReader<bond::InputBuffer> *reader,
        const bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> *a2,
        const std::nothrow_t *bonded)
{
  try
  {
    bond::JSONReader<bond::InputBuffer>::SkipType(reader, BT_STRUCT);
  }
  catch ( ... )
  {
  }
}
