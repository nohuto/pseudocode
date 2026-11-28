/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC5F4
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802ABB2C (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1802ABB2C.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AD13C (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1802AD13C.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1802C778C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

void __fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *element,
        bond::MafiaBinaryReader<bond::InputBuffer> *input)
{
  bond::MafiaBinaryCommon<void>::MafiaDataType v6; // esi
  unsigned int i; // ebx
  unsigned int size; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(size) = 0;
  bond::InputBuffer::Read(&input->m_input, (unsigned __int8 *)&size);
  v6 = (unsigned __int8)size;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &size);
  if ( v6 == element->m_schema.type->id )
  {
    bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>>(
      var,
      element,
      size);
  }
  else
  {
    for ( i = size; i; --i )
      bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(input, v6);
  }
}
