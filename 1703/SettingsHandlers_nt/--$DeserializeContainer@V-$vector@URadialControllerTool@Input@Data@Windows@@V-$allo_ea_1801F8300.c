/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8300
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F77D4 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F77D4.c)
 * Callees:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801F8918 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1801F8918.c)
 */

__int64 __fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v6; // esi
  unsigned int i; // ebx
  int v9; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = **(_DWORD **)(a2 + 16);
  bond::JSONReader<bond::InputBuffer>::ReadContainerBegin(a3, &v10, (__int64)&v9);
  v6 = v9;
  if ( v9 == **(_DWORD **)(a2 + 16) )
  {
    bond::DeserializeElements<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>>(
      a1,
      a2,
      v10);
  }
  else
  {
    for ( i = v10; i; --i )
      bond::JSONReader<bond::InputBuffer>::SkipType(a3, v6);
  }
  return bond::JSONReader<bond::InputBuffer>::ReadContainerEnd(a3);
}
