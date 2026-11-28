/*
 * XREFs of ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x18025A290
 * Callers:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x18024BB48 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x18024FFE0 (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1802501C0 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter.c)
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x18025041C (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryW.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180259DC0 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ??$Write@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18025A144 (--$Write@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x18025A2D4 (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x18026AF00 (-Begin@-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026F6F0 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 * Callees:
 *     ?Write@?$VariableUnsignedUnchecked@I$00@output_buffer@bond@@SAIPEAEI@Z @ 0x18026F678 (-Write@-$VariableUnsignedUnchecked@I$00@output_buffer@bond@@SAIPEAEI@Z.c)
 */

__int64 __fastcall bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r10

  v3 = *(unsigned int *)(a1 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 4 >= *(unsigned int *)(a1 + 24) )
    return bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(a1, a2);
  result = bond::output_buffer::VariableUnsignedUnchecked<unsigned int,1>::Write(*(_QWORD *)(a1 + 48) + v3);
  *(_DWORD *)(v5 + 28) += result;
  return result;
}
