/*
 * XREFs of ?GetScenarioState@CScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AW4ScenarioActivityState@@AEBU_GUID@@@Z @ 0x1800D0C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??$_Lbound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x1800CD1F0 (--$_Lbound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@.c)
 */

char __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioState(__int64 a1, const void *a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  char v7; // bl
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v9 = a1 + 184;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 184));
  std::_Check_C_return(v4);
  v10 = 1;
  v5 = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Lbound<_GUID>(
         (__int64 *)(a1 + 168),
         a2);
  v6 = v5;
  if ( v5 == *(__int64 **)(a1 + 168) || memcmp_0(a2, (char *)v5 + 28, 0x10uLL) < 0 )
    v6 = *(__int64 **)(a1 + 168);
  if ( v6 == *(__int64 **)(a1 + 168) )
    v7 = 5;
  else
    v7 = *((_BYTE *)v6 + 44);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return v7;
}
