/*
 * XREFs of ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C88F4
 * Callers:
 *     ??$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@@Z @ 0x18002CBD0 (--$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWrit.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800CD154 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C776C (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801C776C.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<Windows::Data::Input::RadialControllerActions>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 10, 0x14u);
  v7 = *a1;
  v8 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActions>(
    (__int64)&v7,
    a4);
  return 0;
}
