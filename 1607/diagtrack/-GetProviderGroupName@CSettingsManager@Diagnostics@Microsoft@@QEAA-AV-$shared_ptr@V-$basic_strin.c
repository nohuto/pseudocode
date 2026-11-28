/*
 * XREFs of ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180034B80
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180030888 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_st.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180045950 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
        __int64 a1,
        _QWORD *a2,
        const void *a3)
{
  struct _Mtx_internal_imp_t *v6; // r15
  int v7; // eax
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  std::_Ref_count_base *v14; // rcx
  int v15; // eax
  struct _Mtx_internal_imp_t *v17; // [rsp+30h] [rbp-58h] BYREF
  char v18; // [rsp+38h] [rbp-50h]
  _QWORD v19[9]; // [rsp+40h] [rbp-48h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v17 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( v7 )
    std::_Throw_C_error(v7);
  v18 = 1;
  v8 = *(__int64 **)(a1 + 40);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( memcmp_0(v9 + 4, a3, 0x10uLL) < 0 )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v10 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  if ( v10 == v8 || memcmp_0(a3, v10 + 4, 0x10uLL) < 0 )
    v10 = v8;
  if ( v10 == v8 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  }
  else
  {
    std::map<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>>::_Try_emplace<_GUID const &,>(
      a1 + 40,
      v19,
      a3);
    v11 = v19[0];
    *a2 = 0LL;
    a2[1] = 0LL;
    v12 = *(_QWORD *)(v11 + 56);
    v13 = *(_QWORD *)(v11 + 48);
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      v6 = v17;
    }
    v14 = (std::_Ref_count_base *)a2[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    a2[1] = v12;
    *a2 = v13;
    v15 = _Mtx_unlock(v6);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return a2;
}
