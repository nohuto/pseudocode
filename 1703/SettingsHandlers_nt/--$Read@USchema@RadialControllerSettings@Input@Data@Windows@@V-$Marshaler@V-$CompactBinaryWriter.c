/*
 * XREFs of ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200BA8
 * Callers:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettings@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x1801FA924 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$all_ea_1801FA924.c)
 * Callees:
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x1800E6208 (-Begin@-$Marshaler@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801FB204 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_1801FB204.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18020084C (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_18020084C.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerSettings const &,bond::StaticParser<Windows::Data::Input::RadialControllerSettings const &>>::Read<Windows::Data::Input::RadialControllerSettings::Schema,bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        unsigned int ***a3)
{
  unsigned int **v5; // rdx
  _QWORD *v6; // r9
  unsigned int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // r10
  unsigned int **v11; // r9
  unsigned int *v12; // rax
  unsigned int *v13; // r8
  __int64 v14; // rdx
  unsigned int *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int **v21; // [rsp+20h] [rbp-38h] BYREF
  char v22; // [rsp+28h] [rbp-30h]
  _QWORD *v23; // [rsp+30h] [rbp-28h] BYREF
  char v24; // [rsp+38h] [rbp-20h]

  bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>::Begin((__int64)a3);
  v5 = *a3;
  v6 = *a1;
  v22 = 0;
  v23 = v6;
  v7 = *v5;
  v24 = 0;
  ++*v7;
  ++**v5;
  v21 = *a3;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v23,
    (__int64)v5,
    &v21);
  v10 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
          a3,
          v8,
          v9,
          (__int64)(*a1 + 13));
  v11 = *a3;
  v12 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v12;
  }
  else
  {
    ++*v12;
    v13 = *v11;
    v14 = v11[36][--*((_DWORD *)v11 + 6)];
    v15 = v11[70];
    v16 = *v13 - v15[v14];
    v15[v14] = v16;
    v17 = v16 >> 7;
    if ( v17 )
    {
      v18 = v17 >> 7;
      if ( v18 )
      {
        v19 = v18 >> 7;
        if ( v19 )
        {
          if ( v19 < 0x80 )
            *v13 += 4;
          else
            *v13 += 5;
        }
        else
        {
          *v13 += 3;
        }
      }
      else
      {
        *v13 += 2;
      }
    }
    else
    {
      ++*v13;
    }
  }
  return v10;
}
