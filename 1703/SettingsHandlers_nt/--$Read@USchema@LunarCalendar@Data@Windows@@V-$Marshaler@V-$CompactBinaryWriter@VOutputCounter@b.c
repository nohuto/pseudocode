/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800D8350
 * Callers:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800D6480 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@.c)
 * Callees:
 *     ??$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x1800D65F8 (--$Field@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@-$Serializer_ea_1800D65F8.c)
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x1800E6208 (-Begin@-$Marshaler@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _DWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r10
  _DWORD **v8; // r9
  _DWORD *v9; // rax
  _DWORD *v10; // r8
  __int64 v11; // rdx
  _DWORD *v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx

  bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>::Begin(a3);
  v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
         a3,
         v5,
         v6,
         *a1);
  v8 = (_DWORD **)*a3;
  v9 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v9;
  }
  else
  {
    ++*v9;
    v10 = *v8;
    v11 = (unsigned int)v8[36][--*((_DWORD *)v8 + 6)];
    v12 = v8[70];
    v13 = *v10 - v12[v11];
    v12[v11] = v13;
    v14 = v13 >> 7;
    if ( v14 )
    {
      v15 = v14 >> 7;
      if ( v15 )
      {
        v16 = v15 >> 7;
        if ( v16 )
        {
          if ( v16 < 0x80 )
            *v10 += 4;
          else
            *v10 += 5;
        }
        else
        {
          *v10 += 3;
        }
      }
      else
      {
        *v10 += 2;
      }
    }
    else
    {
      ++*v10;
    }
  }
  return v7;
}
