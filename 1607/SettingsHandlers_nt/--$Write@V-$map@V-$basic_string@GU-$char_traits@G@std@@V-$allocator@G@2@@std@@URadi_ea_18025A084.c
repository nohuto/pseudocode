/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18025A084
 * Callers:
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18024BDFC (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_18024BDFC.c)
 * Callees:
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1802504F8 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_1802504F8.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180259E10 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026F748 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU-$pair@W4BondDataT.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        _DWORD ***a1,
        __int64 a2)
{
  char result; // al
  __int64 ***v4; // r9
  __int64 **v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *i; // rcx
  _QWORD *v10; // r9
  __int64 v11; // r10
  __int64 v12; // rdx
  _QWORD *v13; // [rsp+20h] [rbp-38h] BYREF
  char v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  char v16; // [rsp+38h] [rbp-20h]

  result = bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(
             *a1,
             *(unsigned int *)(a2 + 8),
             bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::value,
             a2);
  v5 = *v4;
  v6 = **v4;
  while ( v6 != (__int64 *)v5 )
  {
    v7 = v6;
    if ( !*((_BYTE *)v6 + 25) )
    {
      v8 = (__int64 *)v6[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*a1, (__int64)(v7 + 4));
    v10 = *a1;
    v15 = v11 + 32;
    v13 = v10;
    v14 = 0;
    v16 = 0;
    result = bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionsCache const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>>::Read<Windows::Data::Input::RadialControllerActionsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
               &v15,
               v12,
               &v13);
  }
  return result;
}
