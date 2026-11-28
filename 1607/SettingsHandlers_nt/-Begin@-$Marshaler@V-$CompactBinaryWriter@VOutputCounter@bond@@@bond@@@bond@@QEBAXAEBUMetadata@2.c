/*
 * XREFs of ?Begin@?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x18026AF68
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1802505FC (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryWriter.c)
 *     ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180250758 (--$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryW.c)
 * Callees:
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x18026C324 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

_QWORD *__fastcall bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>::Begin(__int64 a1)
{
  _DWORD **v1; // rdx
  _QWORD *result; // rax

  v1 = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 += 2;
  **v1 += 2;
  result = *(_QWORD **)a1;
  if ( !*(_BYTE *)(a1 + 8) )
    return (_QWORD *)bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(*(_QWORD *)a1, *result);
  return result;
}
