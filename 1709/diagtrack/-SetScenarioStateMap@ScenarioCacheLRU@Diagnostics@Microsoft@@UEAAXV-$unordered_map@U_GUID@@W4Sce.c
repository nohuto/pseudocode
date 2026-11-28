/*
 * XREFs of ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@@Z @ 0x1800E5DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800ABAD0 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     ??4?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E5640 (--4-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@UHashGuid@.c)
 *     ?erase@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800E6480 (-erase@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::SetScenarioStateMap(__int64 a1, __int64 a2)
{
  __int64 **v4; // r12
  __int64 *i; // rbx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-60h] BYREF
  char v12; // [rsp+30h] [rbp-58h]
  _Mtx_t v13; // [rsp+38h] [rbp-50h] BYREF
  char v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+98h] [rbp+10h]
  char v17; // [rsp+A0h] [rbp+18h] BYREF

  v16 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 168));
  v4 = *(__int64 ***)(a2 + 8);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 32) )
    {
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 320);
      if ( v6 != 1 )
        continue;
    }
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
      a1 + 104,
      (__int64)&v15,
      i + 2);
    v7 = v15;
    if ( v15 != *(_QWORD *)(a1 + 112) )
    {
      v8 = *(_QWORD *)(v15 + 48);
      if ( v8 != *(_QWORD *)(a1 + 88) )
      {
        std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::erase(a1 + 88, &v17, v8);
        *(_QWORD *)(v7 + 48) = *(_QWORD *)(a1 + 88);
      }
    }
  }
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::operator=(
    a1 + 248,
    a2);
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( v14 )
  {
    v10 = _Mtx_unlock(v13);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(a2 + 24);
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(a2 + 8);
  std::_Deallocate(*(char **)(a2 + 8), 1uLL, 0x28uLL);
}
