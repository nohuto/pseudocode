/*
 * XREFs of ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F7638
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801FA518 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1801FA518.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1800E8268 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F861C (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1801F861C.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020AC70 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$MafiaBinaryReader@VInputBuffer@bond@@@bond@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<std::vector<Windows::Data::Input::RadialControllerTool>,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 a1,
        __int64 a2)
{
  bond::InputBuffer *v3; // rdi
  char v4; // si
  int v5; // ebp
  __int64 result; // rax
  unsigned int i; // ebx
  bond::InputBuffer *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 8) = 0;
  v8 = *(bond::InputBuffer **)a1;
  v3 = v8;
  v4 = 0;
  v9 = 0;
  LOBYTE(v10) = 0;
  bond::InputBuffer::Read(v8, (unsigned __int8 *)&v10);
  v5 = (unsigned __int8)v10;
  result = bond::InputBuffer::ReadVariableUnsigned<unsigned int>(v8, &v10);
  if ( v5 == 10 )
  {
    result = bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer> &,void>>(
               a2,
               &v8,
               v10);
    v4 = v9;
    v3 = v8;
  }
  else
  {
    for ( i = v10; i; --i )
      result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(v8, v5);
  }
  if ( v4 )
    return bond::Skip<Windows::Data::Input::RadialControllerTool,bond::MafiaBinaryReader<bond::InputBuffer>>(v3);
  return result;
}
