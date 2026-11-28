/*
 * XREFs of ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C6BEC
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABCEC (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABE0C (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$JSONReader@VInputBu.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802ABF30 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$MafiaBinaryReader@V.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC04C (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC174 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$JSONReader@VInputBu.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC2A0 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$MafiaBinaryReader@V.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC3B0 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$SimpleProtocolReade.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CCAE0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CE920 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 * Callees:
 *     ??APremadeSchemas@bond@@QEAA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C51D8 (--APremadeSchemas@bond@@QEAA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 */

bond::RuntimeSchema *__fastcall bond::GetRuntimeSchema(
        bond::PremadeSchemas *result,
        bond::_bond_enumerators::BondDataType::BondDataType type)
{
  __int64 v2; // rdx

  bond::PremadeSchemas::operator[](result, (bond::RuntimeSchema *)result, type);
  return (bond::RuntimeSchema *)v2;
}
