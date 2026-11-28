/*
 * XREFs of ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803B5FF0
 * Callers:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803ACC7C (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_1803ACC7C.c)
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6044 (--$Skip@URadialControllerActions@Input@Data@Windows@@V-$MafiaBinaryReader@VInputBuf_ea_1803B6044.c)
 * Callees:
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C120C (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$MafiaBinaryReader@VInputBuffer@bo.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1803CB070 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerActions,bond::MafiaBinaryReader<bond::InputBuffer>>(
        __int64 a1)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = a1;
  v4 = 0;
  bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a1, 10LL);
  return bond::bonded<Windows::Data::Input::RadialControllerActions,bond::MafiaBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActions,bond::MafiaBinaryReader<bond::InputBuffer> &>(v2);
}
