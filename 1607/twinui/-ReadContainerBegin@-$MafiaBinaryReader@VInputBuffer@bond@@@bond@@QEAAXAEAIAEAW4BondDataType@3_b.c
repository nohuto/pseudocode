/*
 * XREFs of ?ReadContainerBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C8C34
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC648 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$MafiaBinaryReader@V.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC8D4 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$MafiaBinaryReader@V.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1803CB070 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 * Callees:
 *     ?ReadBondType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C85A0 (-ReadBondType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXAEAW4BondDataType@3_bond_enumer.c)
 */

__int64 __fastcall bond::MafiaBinaryReader<bond::InputBuffer>::ReadContainerBegin(
        bond::InputBuffer *this,
        _DWORD *a2,
        _DWORD *a3)
{
  bond::MafiaBinaryReader<bond::InputBuffer>::ReadBondType(this, a3);
  return bond::InputBuffer::ReadVariableUnsigned<unsigned int>(this, a2);
}
