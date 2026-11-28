/*
 * XREFs of ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180147220
 * Callers:
 *     ?RemoveTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180149820 (-RemoveTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_50ef72cf3838dd014ba658810fbd85fd___ @ 0x1801454F4 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x180147E5C (-equal_range@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180147F18 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180147F98 (-erase@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801480A0 (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTraceSlot::RemoveTrace(
        Microsoft::Diagnostics::CTraceSlot *this,
        struct _GUID *a2,
        __int64 a3,
        char a4)
{
  __int64 v7; // rdi
  char v8; // bl
  _QWORD *v9; // rsi
  __int64 *v10; // rbx
  __int64 **v11; // rax
  char *v12; // rdi
  __int32 v13; // ebx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  char *v19; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-41h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-31h] BYREF
  char v22; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+50h] [rbp-21h]
  __int64 v24; // [rsp+58h] [rbp-19h]
  __int64 *v25; // [rsp+60h] [rbp-11h]
  __int64 *v26; // [rsp+68h] [rbp-9h]
  __int64 *v27; // [rsp+70h] [rbp-1h]
  __int64 *v28; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v29[8]; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v30[64]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v31; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+77h] BYREF

  v32 = a3;
  v23 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v21,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v19 = (char *)this + (-(__int64)(a4 != 0) & 0x80) + 216;
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
    (__int64)this + (-(__int64)(a4 != 0) & 0x80) + 152,
    (__int64)&v31,
    a2);
  v24 = *(_QWORD *)((char *)this + (-(__int64)(a4 != 0) & 0x80) + 160);
  v7 = v31;
  if ( v31 == v24 )
  {
    v8 = 0;
  }
  else
  {
    v9 = (_QWORD *)(v31 + 32);
    v10 = *(__int64 **)(v31 + 40);
    v25 = v10;
    v26 = v10;
    v27 = *(__int64 **)(v31 + 32);
    v11 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_50ef72cf3838dd014ba658810fbd85fd___(
            &v28,
            v27,
            v10,
            &v32);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(v7 + 32, v29, *v11, v10);
    if ( *v9 == *(_QWORD *)(v7 + 40) )
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::erase(
        (char *)this + (-(__int64)(a4 != 0) & 0x80) + 152,
        v30,
        v7);
    v12 = v19;
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::equal_range(
      v19,
      v20,
      &v32);
    v13 = *(_DWORD *)((char *)this + (a4 != 0 ? 4 : 0) + 600);
    v14 = (_QWORD *)v20[0];
    while ( v14 != (_QWORD *)v20[1] )
    {
      v15 = (_QWORD *)v14[3];
      v16 = *v15 - *(_QWORD *)&a2->Data1;
      if ( *v15 == *(_QWORD *)&a2->Data1 )
        v16 = v15[1] - *(_QWORD *)a2->Data4;
      if ( v16 )
      {
        v14 = (_QWORD *)*v14;
        v20[0] = v14;
      }
      else
      {
        v14 = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase(
                            v12,
                            &v19,
                            v14);
        v20[0] = v14;
        --v13;
      }
    }
    if ( a4 )
      _InterlockedExchange((volatile __int32 *)this + 151, v13);
    else
      _InterlockedExchange((volatile __int32 *)this + 150, v13);
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, struct _GUID *, __int64 *))(*(_QWORD *)this + 64LL))(
      this,
      a2,
      &v32);
    v8 = 1;
  }
  if ( v22 )
  {
    v17 = _Mtx_unlock(v21);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
  return v8;
}
