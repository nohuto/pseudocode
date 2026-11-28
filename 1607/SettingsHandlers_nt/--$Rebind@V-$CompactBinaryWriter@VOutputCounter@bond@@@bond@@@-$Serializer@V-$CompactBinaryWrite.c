/*
 * XREFs of ??$Rebind@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA?AV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@AEAV?$CompactBinaryWriter@VOutputCounter@bond@@@1@@Z @ 0x180257F14
 * Callers:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettings@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x18024B580 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@.c)
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18024B6A8 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$all_ea_18024B6A8.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x18024B7D0 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024B8F8 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_18024B8F8.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x18024BA20 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_18024BA20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Rebind<bond::CompactBinaryWriter<bond::OutputCounter>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = a3;
  result = a2;
  *(_BYTE *)(a2 + 8) = 0;
  return result;
}
