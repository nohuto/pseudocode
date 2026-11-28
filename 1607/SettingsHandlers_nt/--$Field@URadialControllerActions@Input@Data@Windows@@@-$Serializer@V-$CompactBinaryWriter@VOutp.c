/*
 * XREFs of ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024BC28
 * Callers:
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1802505FC (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Marshaler@V-$CompactBinaryWriter.c)
 * Callees:
 *     ??$Write@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180259D8C (--$Write@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x18026F814 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActions>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, 20LL);
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<Windows::Data::Input::RadialControllerActions>(
    v3,
    v2);
  return 0;
}
