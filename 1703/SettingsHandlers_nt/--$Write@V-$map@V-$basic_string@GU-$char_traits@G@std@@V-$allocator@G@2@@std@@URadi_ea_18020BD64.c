/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18020BD64
 * Callers:
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801FB180 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_1801FB180.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200AA8 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_180200AA8.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18020BC64 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        unsigned int ***a1,
        __int64 ***a2)
{
  unsigned int **v2; // r8
  unsigned int v4; // r9d
  unsigned int *v5; // rax
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  __int64 **v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rcx
  unsigned int **v13; // r9
  __int64 v14; // r10
  __int64 v15; // rdx
  unsigned int **v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  char v20; // [rsp+38h] [rbp-20h]

  v2 = *a1;
  v4 = (unsigned int)a2[1] >> 7;
  ++***a1;
  ++**v2;
  v5 = *v2;
  if ( v4 )
  {
    v6 = v4 >> 7;
    if ( v6 )
    {
      v7 = v6 >> 7;
      if ( v7 )
      {
        if ( v7 < 0x80 )
          *v5 += 4;
        else
          *v5 += 5;
      }
      else
      {
        *v5 += 3;
      }
    }
    else
    {
      *v5 += 2;
    }
  }
  else
  {
    ++*v5;
  }
  v8 = *a2;
  v9 = **a2;
  while ( v9 != (__int64 *)v8 )
  {
    v10 = v9;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = (__int64 *)v9[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v11;
          v11 = (__int64 *)*v11;
        }
        while ( !*((_BYTE *)v11 + 25) );
      }
    }
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, (__int64)(v10 + 4));
    v13 = *a1;
    v19 = v14 + 32;
    v17 = v13;
    v18 = 0;
    v20 = 0;
    LOBYTE(v5) = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
                   &v19,
                   v15,
                   &v17);
  }
  return (char)v5;
}
