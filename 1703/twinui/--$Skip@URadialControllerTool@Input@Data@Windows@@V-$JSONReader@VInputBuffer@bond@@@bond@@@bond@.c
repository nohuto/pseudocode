/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9B90
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802AB7FC (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1802AB7FC.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C405C (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bond@@@bond@@.c)
 * Callees:
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3638 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer>>(
        bond::JSONReader<bond::InputBuffer> *input,
        const std::nothrow_t *a2)
{
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer> &> v2; // [rsp+28h] [rbp-40h] BYREF

  try
  {
    memset(&v2, 0, 32);
    v2.m_data = input;
    *(_WORD *)&v2.m_skip = 0;
    bond::JSONReader<bond::InputBuffer>::SkipType(input, BT_STRUCT);
    bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>(&v2);
  }
  catch ( ... )
  {
  }
}
