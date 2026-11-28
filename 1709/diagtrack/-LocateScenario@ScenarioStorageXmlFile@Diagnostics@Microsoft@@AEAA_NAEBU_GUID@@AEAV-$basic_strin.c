/*
 * XREFs of ?LocateScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x1800E2CA0
 * Callers:
 *     ?LoadScenarioById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E20C0 (-LoadScenarioById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr.c)
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800E4CD0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LocateScenario(
        __int64 a1,
        __int64 a2,
        char *a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  unsigned __int64 *v10; // r14
  unsigned __int64 *v11; // rbx
  __int64 v12; // rdi
  unsigned __int64 *v13; // rax
  unsigned __int64 *i; // rax
  int v15; // eax
  int v17; // eax
  _Mtx_t v18; // [rsp+28h] [rbp-40h] BYREF
  char v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v10 = *(unsigned __int64 **)(a1 + 88);
  v11 = (unsigned __int64 *)*v10;
  while ( v11 != v10 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(v11 + 8, &v20, a2);
    v12 = v20;
    if ( v20 != v11[8] )
    {
      std::wstring::operator=(a3, v11 + 4);
      *a4 = *(_DWORD *)(v12 + 52);
      *a5 = *(_DWORD *)(v12 + 48);
      *a6 = *(_BYTE *)(v12 + 44);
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
      v13 = (unsigned __int64 *)v11[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (unsigned __int64 *)v11[1];
              !*((_BYTE *)i + 25) && v11 == (unsigned __int64 *)i[2];
              i = (unsigned __int64 *)i[1] )
        {
          v11 = i;
        }
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v13;
          v13 = (unsigned __int64 *)*v13;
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
