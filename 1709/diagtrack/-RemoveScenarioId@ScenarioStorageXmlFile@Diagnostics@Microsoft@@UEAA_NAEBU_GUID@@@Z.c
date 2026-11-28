/*
 * XREFs of ?RemoveScenarioId@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800E3E30
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@@Z @ 0x1800D2918 (-erase@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??$_Lbound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18011F05C (--$_Lbound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::RemoveScenarioId(
        Microsoft::Diagnostics::ScenarioStorageXmlFile *this,
        const struct _GUID *a2)
{
  char v4; // bp
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::ScenarioStorageXmlFile *)((char *)this + 8));
  v4 = 0;
  v5 = (__int64 *)**((_QWORD **)this + 11);
  while ( v5 != *((__int64 **)this + 11) )
  {
    v6 = v5 + 8;
    v7 = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Lbound<_GUID>(
           v5 + 8,
           a2);
    v8 = v7;
    if ( v7 == v5[8] || memcmp_0(a2, (const void *)(v7 + 28), 0x10uLL) < 0 )
      v8 = *v6;
    if ( v8 != *v6 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::erase(
        v5 + 8,
        &v15,
        v8);
      v4 = 1;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v9 = (__int64 *)v5[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return v4;
}
