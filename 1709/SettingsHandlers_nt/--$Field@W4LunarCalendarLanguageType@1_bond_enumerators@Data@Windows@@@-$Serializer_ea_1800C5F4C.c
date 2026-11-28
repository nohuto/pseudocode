/*
 * XREFs of ??$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800C5F4C
 * Callers:
 *     ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800259D0 (--$Read@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800C6E30 (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800CD1D4 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  int *v4; // r9
  __int64 v5; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  LOWORD(v7) = a2;
  if ( dword_1803BF450 || *a4 != (_DWORD)qword_1803BF460 )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, 0LL);
    v7 = *v4;
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(v5, &v7);
  }
  return 0;
}
