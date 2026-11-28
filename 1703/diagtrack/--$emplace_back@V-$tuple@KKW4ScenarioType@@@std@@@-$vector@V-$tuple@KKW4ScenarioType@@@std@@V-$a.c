/*
 * XREFs of ??$emplace_back@V?$tuple@KKW4ScenarioType@@@std@@@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAAX$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011EC44
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@KKW4ScenarioType@@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18011EAA4 (--$_Uninitialized_move_al_unchecked1@PEAV-$tuple@KKW4ScenarioType@@@std@@PEAV12@V-$allocator@V-$.c)
 *     ?_Change_array@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@AEAAXQEAV?$tuple@KKW4ScenarioType@@@2@_K1@Z @ 0x1801211CC (-_Change_array@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@.c)
 */

void __fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::emplace_back<std::tuple<unsigned long,unsigned long,enum ScenarioType>>(
        __int64 *a1,
        char *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rax
  char *v11; // r15
  char *v12; // rdx
  char *v13; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 12;
    if ( v6 == 0x1555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 12;
    v8 = v7 >> 1;
    if ( v7 <= 0x1555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 0xCuLL);
    v11 = v10;
    v13 = v10;
    try
    {
      v12 = &v10[12 * v6];
      if ( v12 )
      {
        *v12 = *a2;
        *((_DWORD *)v12 + 1) = *((_DWORD *)a2 + 1);
        *((_DWORD *)v12 + 2) = *((_DWORD *)a2 + 2);
      }
      std::_Uninitialized_move_al_unchecked1<std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v13, v9, 0xCuLL);
      throw;
    }
    std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    if ( v5 )
    {
      *(_BYTE *)v5 = *a2;
      *(_DWORD *)(v5 + 4) = *((_DWORD *)a2 + 1);
      *(_DWORD *)(v5 + 8) = *((_DWORD *)a2 + 2);
    }
    a1[1] += 12LL;
  }
}
