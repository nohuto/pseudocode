/*
 * XREFs of ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005F70C
 * Callers:
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F1EC (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x180060D54 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180060D54.c)
 *     ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x180061070 (-erase@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::Expire(__int64 **this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rbx
  __int64 v4; // rdi
  __int64 i; // rsi
  __int64 j; // r14
  __int64 *v7; // rax
  __int64 *k; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME v10; // [rsp+58h] [rbp+10h]
  char v11; // [rsp+60h] [rbp+18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *this;
  v10 = SystemTimeAsFileTime;
  v3 = (__int64 *)*v2;
  while ( v3 != *this )
  {
    v4 = v3[9];
    for ( i = v3[8]; i != v4 && *(unsigned __int64 *)&v10 <= *(_QWORD *)(i + 40); i += 48LL )
      ;
    if ( i != v4 )
    {
      for ( j = i + 48; j != v4; j += 48LL )
      {
        if ( *(unsigned __int64 *)&v10 <= *(_QWORD *)(j + 40) )
        {
          *(_BYTE *)i = *(_BYTE *)j;
          std::wstring::operator=((_OWORD *)(i + 8), j + 8);
          *(_QWORD *)(i + 40) = *(_QWORD *)(j + 40);
          i += 48LL;
        }
      }
    }
    std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(v3 + 8, &SystemTimeAsFileTime, i, v4);
    if ( v3[8] == v3[9] )
    {
      v3 = *(__int64 **)std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::erase(
                          this,
                          &v11,
                          v3);
    }
    else if ( !*((_BYTE *)v3 + 25) )
    {
      v7 = (__int64 *)v3[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( k = (__int64 *)v3[1]; !*((_BYTE *)k + 25) && v3 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v3 = k;
        v3 = k;
      }
      else
      {
        do
        {
          v3 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
}
