/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800259D0
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@ULunarCalendar@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBULunarCalendar@Data@Windows@@@Z @ 0x180025800 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 * Callees:
 *     ??$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800C5F4C (--$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@-$Serializer_ea_1800C5F4C.c)
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800CBE38 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  char v5; // r10
  _QWORD *v6; // r9
  _DWORD *v7; // rax
  _DWORD *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx

  if ( !*((_BYTE *)a3 + 8) )
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(*a3, *(_QWORD *)*a3);
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
         a3,
         a2,
         a3,
         *a1);
  v6 = (_QWORD *)*a3;
  v7 = *(_DWORD **)*a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v7;
  }
  else
  {
    ++*v7;
    v8 = (_DWORD *)*v6;
    v9 = *(unsigned int *)(v6[36] + 4LL * (unsigned int)--*((_DWORD *)v6 + 6));
    v10 = v6[70];
    v11 = *v8 - *(_DWORD *)(v10 + 4 * v9);
    *(_DWORD *)(v10 + 4 * v9) = v11;
    v12 = v11 >> 7;
    if ( v12 )
    {
      v13 = v12 >> 7;
      if ( v13 )
      {
        v14 = v13 >> 7;
        if ( v14 )
        {
          if ( v14 < 0x80 )
            *v8 += 4;
          else
            *v8 += 5;
        }
        else
        {
          *v8 += 3;
        }
      }
      else
      {
        *v8 += 2;
      }
    }
    else
    {
      ++*v8;
    }
  }
  return v5;
}
