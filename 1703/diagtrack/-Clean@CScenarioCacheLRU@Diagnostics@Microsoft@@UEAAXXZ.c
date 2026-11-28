/*
 * XREFs of ?Clean@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801226A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122C08 (-RemoveExpiredEntries@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801231C8 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::Clean(Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  _QWORD *i; // r8
  __int64 v3; // rax
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 8));
  Microsoft::Diagnostics::CScenarioCacheLRU::RemoveExpiredEntries(this);
  i = (_QWORD *)*((_QWORD *)this + 14);
LABEL_2:
  for ( i = (_QWORD *)*i;
        i != *((_QWORD **)this + 14);
        i = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
                          (char *)this + 104,
                          &v7,
                          i) )
  {
    v3 = i[5];
    if ( v3 && *(_DWORD *)(v3 + 8) )
      goto LABEL_2;
  }
  if ( v6 )
  {
    v4 = _Mtx_unlock(v5);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
