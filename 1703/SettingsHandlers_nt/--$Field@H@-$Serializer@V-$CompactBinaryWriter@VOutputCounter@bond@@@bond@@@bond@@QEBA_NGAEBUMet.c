/*
 * XREFs of ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801FB050
 * Callers:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18020084C (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_18020084C.c)
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200E88 (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VO.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x18020563C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BF@Uop_ea_18020563C.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800DBBAC (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EA6E0 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  _DWORD **v4; // rcx
  int *v5; // r9

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_DWORD *)(a3 + 96) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, a2);
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(v4, v5);
  }
  return 0;
}
