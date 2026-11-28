/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AC70
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F7638 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F7638.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214A64 (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$MafiaBinaryReader@VInputBuffer@bond@@.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180214694 (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$MafiaBinaryReader@VInputBuffer@bond@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  __int64 result; // rax
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  bond::InputBuffer *v3; // [rsp+48h] [rbp-20h]
  __int16 v4; // [rsp+50h] [rbp-18h]

  try
  {
    memset(v2, 0, sizeof(v2));
    v3 = a1;
    v4 = 0;
    bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a1, 10);
    result = bond::bonded<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &>(v2);
  }
  catch ( ... )
  {
  }
  return result;
}
