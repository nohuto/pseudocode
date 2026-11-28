/*
 * XREFs of ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18002D2B4
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18002CF6C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_18002CF6C.c)
 * Callees:
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800CBE38 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801C8A80 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_1801C8A80.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>>::Read<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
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
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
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
