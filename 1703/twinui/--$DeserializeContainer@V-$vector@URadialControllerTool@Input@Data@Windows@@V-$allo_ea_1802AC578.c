/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC578
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1802ABA4C (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1802ABA4C.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802AD068 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1802AD068.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

void __fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *var,
        const bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> *element,
        bond::JSONReader<bond::InputBuffer> *input)
{
  bond::_bond_enumerators::BondDataType::BondDataType v6; // esi
  unsigned int i; // ebx
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+48h] [rbp+10h] BYREF
  unsigned int size; // [rsp+58h] [rbp+20h] BYREF

  type = element->m_schema.type->id;
  bond::JSONReader<bond::InputBuffer>::ReadContainerBegin(input, &size, &type);
  v6 = type;
  if ( type == element->m_schema.type->id )
  {
    bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>>(
      var,
      element,
      size);
  }
  else
  {
    for ( i = size; i; --i )
      bond::JSONReader<bond::InputBuffer>::SkipType(input, v6);
  }
  bond::JSONReader<bond::InputBuffer>::ReadContainerEnd(input);
}
