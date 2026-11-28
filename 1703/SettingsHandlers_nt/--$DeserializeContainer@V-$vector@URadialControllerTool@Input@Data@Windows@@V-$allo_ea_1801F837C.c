/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F837C
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F78B4 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F78B4.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1800E8268 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F89EC (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1801F89EC.c)
 */

_DWORD *__fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        bond::InputBuffer *a3)
{
  int v6; // esi
  _DWORD *result; // rax
  unsigned int i; // ebx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v9) = 0;
  bond::InputBuffer::Read(a3, (unsigned __int8 *)&v9);
  v6 = (unsigned __int8)v9;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(a3, &v9);
  result = *(_DWORD **)(a2 + 16);
  if ( v6 == *result )
    return (_DWORD *)bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>>(
                       a1,
                       a2,
                       v9);
  for ( i = v9; i; --i )
    result = (_DWORD *)bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a3, v6);
  return result;
}
