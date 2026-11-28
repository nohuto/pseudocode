/*
 * XREFs of ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803B5ED0
 * Callers:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803ACAF0 (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCo.c)
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B5F24 (--$Skip@URadialControllerActions@Input@Data@Windows@@V-$CompactBinaryReader@VInputB_ea_1803B5F24.c)
 * Callees:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C11BC (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  bond::InputBuffer *v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = a1;
  v4 = 0;
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1);
  return bond::bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>(v2);
}
