/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x180259F20
 * Callers:
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18024BD6C (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_18024BD6C.c)
 * Callees:
 *     ??$Write@URadialControllerActions@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180259D8C (--$Write@URadialControllerActions@Input@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180259E10 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026F748 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIU-$pair@W4BondDataT.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>>(
        _QWORD **a1,
        __int64 a2)
{
  char result; // al
  __int64 ***v4; // r9
  __int64 **v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *i; // rcx
  __int64 v10; // r9

  result = bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(
             *a1,
             *(unsigned int *)(a2 + 8),
             bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActions>>::value,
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
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>((_DWORD **)*a1, (__int64)(v7 + 4));
    result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<Windows::Data::Input::RadialControllerActions>(
               a1,
               (_QWORD *)(v10 + 32));
  }
  return result;
}
