/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AC04
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F7584 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F7584.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214A4C (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bond@@@bond@@.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??1?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214508 (--1-$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV-$JSONReader@VInputBuffer@bo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::JSONReader<bond::InputBuffer>>(
        __int64 a1)
{
  __int64 result; // rax
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  try
  {
    memset(v2, 0, sizeof(v2));
    v3 = a1;
    v4 = 0;
    bond::JSONReader<bond::InputBuffer>::SkipType(a1, 10);
    result = bond::bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActionTriggers,bond::JSONReader<bond::InputBuffer> &>(v2);
  }
  catch ( ... )
  {
  }
  return result;
}
