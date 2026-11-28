/*
 * XREFs of ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1801C8E38
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C772C (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801C772C.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800C6DCC (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800C6E70 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801C8B3C (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        _QWORD **a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 *v5; // rcx
  unsigned int *v6; // rdx
  char v7; // di
  __int64 v8; // rcx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( !a3[8] )
  {
    v5 = *(__int64 **)a3;
    if ( *(_WORD *)(*(_QWORD *)a3 + 16LL) == 2 )
    {
      v6 = (unsigned int *)v5[1];
      v5[1] = (__int64)(v6 + 1);
      bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v5, *v6);
    }
  }
  v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::vector<int>>(
         (__int64)a3,
         10LL,
         (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata,
         *a1);
  if ( !v7 )
  {
    v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::vector<int>>(
           (__int64)a3,
           20LL,
           (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata,
           *a1 + 3);
    if ( !v7 )
      v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::vector<int>>(
             (__int64)a3,
             30LL,
             (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
             *a1 + 6);
  }
  v8 = **(_QWORD **)a3;
  LOBYTE(v10) = a3[8] != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, (char *)&v10);
  return v7;
}
