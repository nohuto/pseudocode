/*
 * XREFs of ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18002FC78
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x1800C9D30 (-push_back@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  char v10; // [rsp+38h] [rbp-40h]
  __int64 v11; // [rsp+40h] [rbp-38h]
  _QWORD *v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF

  v11 = -2LL;
  v12 = a2;
  v9 = a1 + 312;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 312));
  std::_Check_C_return(v4);
  v10 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(__int64 **)(a1 + 392);
  v6 = *v5;
  v8 = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    v13 = *(_OWORD *)(v6 + 28);
    std::vector<_GUID>::push_back(a2, &v13);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v8);
    v6 = v8;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
  return a2;
}
