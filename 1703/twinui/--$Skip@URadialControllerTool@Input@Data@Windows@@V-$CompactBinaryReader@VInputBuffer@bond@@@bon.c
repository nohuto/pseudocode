/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9B24
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802AB750 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4044 (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@bond.c)
 * Callees:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C34AC (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C91E4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::CompactBinaryReader<bond::InputBuffer> *input,
        const std::nothrow_t *a2)
{
  bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &> v2; // [rsp+28h] [rbp-40h] BYREF

  try
  {
    memset(&v2, 0, 32);
    v2.m_data = input;
    *(_WORD *)&v2.m_skip = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(input, BT_STRUCT);
    bond::bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>(&v2);
  }
  catch ( ... )
  {
  }
}
