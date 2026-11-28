/*
 * XREFs of ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800CD1FC
 * Callers:
 *     ??$Apply@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@LunarCalendar@Data@Windows@@@Z @ 0x1800256D0 (--$Apply@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemor.c)
 *     ??$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@@Z @ 0x18002CBD0 (--$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWrit.c)
 *     ??$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerSettingsCache@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x18002CC54 (--$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800C6E70 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  unsigned int *v4; // rdx

  if ( !a3 )
  {
    result = 2LL;
    if ( *(_WORD *)(a1 + 16) == 2 )
    {
      v4 = *(unsigned int **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v4 + 1;
      return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*(_QWORD *)a1, *v4);
    }
  }
  return result;
}
