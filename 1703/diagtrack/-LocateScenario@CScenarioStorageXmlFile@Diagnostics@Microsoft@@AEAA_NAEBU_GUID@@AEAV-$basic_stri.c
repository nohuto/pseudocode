/*
 * XREFs of ?LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x18011FDE4
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F8F0 (-LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_pt.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180121F5C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LocateScenario(
        __int64 a1,
        __int64 a2,
        void **a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  void **v10; // rsi
  void **v11; // rbx
  _DWORD *v12; // rdi
  void **v13; // rax
  void **i; // rax
  int v15; // eax
  int v17; // eax
  _Mtx_t v18; // [rsp+28h] [rbp-40h] BYREF
  char v19; // [rsp+30h] [rbp-38h]
  _DWORD *v20; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v10 = *(void ***)(a1 + 88);
  v11 = (void **)*v10;
  while ( v11 != v10 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::find(
      v11 + 8,
      &v20,
      a2);
    v12 = v20;
    if ( v20 != v11[8] )
    {
      std::wstring::operator=(a3, v11 + 4);
      *a4 = v12[13];
      *a5 = v12[12];
      *a6 = *((_BYTE *)v12 + 44);
      if ( v19 )
      {
        v15 = _Mtx_unlock(v18);
        if ( v15 )
          std::_Throw_C_error(v15);
      }
      return 1;
    }
    if ( !*((_BYTE *)v11 + 25) )
    {
      v13 = (void **)v11[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (void **)v11[1]; !*((_BYTE *)i + 25) && v11 == i[2]; i = (void **)i[1] )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v13;
          v13 = (void **)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
    }
  }
  if ( v19 )
  {
    v17 = _Mtx_unlock(v18);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
  return 0;
}
