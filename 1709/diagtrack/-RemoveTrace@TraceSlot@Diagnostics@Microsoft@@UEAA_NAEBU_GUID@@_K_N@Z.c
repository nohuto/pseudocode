/*
 * XREFs of ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x18010CCF0
 * Callers:
 *     ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z @ 0x180112720 (-RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1800B6858 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CF478 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_f2c3e8f2e6b6267eee24944221fdf35e___ @ 0x18010AC60 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18010DB4C (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18010DBCC (-erase@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18010DCD4 (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::RemoveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        struct _GUID *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned __int64 v7; // r13
  __int64 v8; // rdi
  _QWORD *v10; // rsi
  __int64 *v11; // rbx
  __int64 *v12; // rdx
  __int64 **v13; // rax
  _QWORD *v14; // rdi
  __int32 v15; // ebx
  _QWORD *i; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 *v23; // [rsp+48h] [rbp-38h]
  __int64 *v24; // [rsp+50h] [rbp-30h]
  __int64 *v25; // [rsp+58h] [rbp-28h]
  __int64 *v26; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v27[8]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+40h] BYREF

  v29 = a3;
  v7 = (unsigned __int64)a4 << 7;
  v19 = (_QWORD *)((char *)this + v7 + 136);
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
    (__int64)this + v7 + 72,
    (__int64)&v21,
    a2);
  v8 = v21;
  v22 = *(_QWORD *)((char *)this + v7 + 80);
  if ( v21 == v22 )
    return 0;
  v10 = (_QWORD *)(v21 + 32);
  v12 = *(__int64 **)(v21 + 32);
  v23 = *(__int64 **)(v21 + 40);
  v11 = v23;
  v24 = v23;
  v25 = v12;
  v13 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_f2c3e8f2e6b6267eee24944221fdf35e___(
          &v26,
          v12,
          v23,
          &v29);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(v8 + 32, v27, *v13, v11);
  if ( *v10 == *(_QWORD *)(v8 + 40) )
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::erase(
      (char *)this + v7 + 72,
      v28,
      v8);
  v14 = v19;
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    v19,
    v20,
    (const unsigned __int8 *)&v29);
  v15 = *((_DWORD *)this + a4 + 134);
  for ( i = (_QWORD *)v20[0]; i != (_QWORD *)v20[1]; v20[0] = i )
  {
    v17 = (_QWORD *)i[3];
    v18 = *v17 - *(_QWORD *)&a2->Data1;
    if ( *v17 == *(_QWORD *)&a2->Data1 )
      v18 = v17[1] - *(_QWORD *)a2->Data4;
    if ( v18 )
    {
      i = (_QWORD *)*i;
    }
    else
    {
      --v15;
      i = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase(
                        v14,
                        &v19,
                        i);
    }
  }
  if ( a4 )
    _InterlockedExchange((volatile __int32 *)this + 135, v15);
  else
    _InterlockedExchange((volatile __int32 *)this + 134, v15);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, struct _GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
    this,
    a2,
    &v29);
  return 1;
}
