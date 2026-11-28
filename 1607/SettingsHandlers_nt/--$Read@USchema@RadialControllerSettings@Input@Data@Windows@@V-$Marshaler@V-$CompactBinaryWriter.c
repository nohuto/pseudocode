/*
 * XREFs of ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerSettings@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerSettings@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1802505FC
 * Callers:
 *     ??$DoublePassApply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettings@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x18024B580 (--$DoublePassApply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@.c)
 * Callees:
 *     ??$Field@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024BC28 (--$Field@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18024BD6C (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_18024BD6C.c)
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x18026AF68 (-Begin@-$Marshaler@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerSettings const &,bond::StaticParser<Windows::Data::Input::RadialControllerSettings const &>>::Read<Windows::Data::Input::RadialControllerSettings::Schema,bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // r10
  _DWORD **v9; // r9
  _DWORD *v10; // rax
  _DWORD *v11; // r8
  __int64 v12; // rdx
  _DWORD *v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx

  bond::Marshaler<bond::CompactBinaryWriter<bond::OutputCounter>>::Begin(a3);
  v8 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActions>(
         a3,
         v5);
  if ( !v8 )
    v8 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>>(
           a3,
           v6,
           v7,
           *a1 + 104LL);
  v9 = (_DWORD **)*a3;
  v10 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v10;
  }
  else
  {
    ++*v10;
    v11 = *v9;
    v12 = (unsigned int)v9[36][--*((_DWORD *)v9 + 6)];
    v13 = v9[70];
    v14 = *v11 - v13[v12];
    v13[v12] = v14;
    v15 = v14 >> 7;
    if ( v15 )
    {
      v16 = v15 >> 7;
      if ( v16 )
      {
        v17 = v16 >> 7;
        if ( v17 )
        {
          if ( (v17 & 0xFFFFFF80) != 0 )
            *v11 += 5;
          else
            *v11 += 4;
        }
        else
        {
          *v11 += 3;
        }
      }
      else
      {
        *v11 += 2;
      }
    }
    else
    {
      ++*v11;
    }
  }
  return v8;
}
