/*
 * XREFs of ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z @ 0x1800F319C
 * Callers:
 *     ?OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F3E90 (-OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 *     ?OnNoRemainingEscalations@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F5590 (-OnNoRemainingEscalations@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D1480 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ??$_Remove_if@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V_lambda_0577d4a3d534f983cd367db2c794dff7_@@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@0V_lambda_0577d4a3d534f983cd367db2c794dff7_@@@Z @ 0x1800F0FA0 (--$_Remove_if@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V_lambda_0577d4a3d53.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1800F3848 (-equal_range@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800F3908 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800F3994 (-erase@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800F3ACC (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceSlot::RemoveTrace(
        Microsoft::Diagnostics::CTraceSlot *this,
        const struct _GUID *a2,
        __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // rdi
  char v7; // bl
  _QWORD *v8; // rsi
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int32 v11; // edi
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-60h] BYREF
  char *v17; // [rsp+30h] [rbp-50h] BYREF
  char v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  __int64 *v20; // [rsp+48h] [rbp-38h]
  __int64 *v21; // [rsp+50h] [rbp-30h]
  __int64 *v22; // [rsp+58h] [rbp-28h]
  _BYTE v23[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+58h]

  v27 = a3;
  v19 = -2LL;
  v17 = (char *)this + 8;
  v5 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v5);
  v18 = 1;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (__int64)this + 152,
    (__int64)&v26,
    a2);
  v28 = *((_QWORD *)this + 20);
  v6 = v26;
  if ( v26 == v28 )
  {
    v7 = 0;
  }
  else
  {
    v8 = (_QWORD *)(v26 + 32);
    v9 = *(__int64 **)(v26 + 40);
    v20 = v9;
    v21 = v9;
    v10 = *(__int64 **)(v26 + 32);
    v22 = v10;
    if ( v10 != v9 )
    {
      while ( *(_QWORD *)(*v10 + 16) != v27 )
      {
        v10 += 2;
        if ( v10 == v9 )
          goto LABEL_9;
      }
      if ( v10 != v9 )
        v10 = std::_Remove_if<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *,_lambda_0577d4a3d534f983cd367db2c794dff7_>(
                v10,
                v9,
                &v27);
    }
LABEL_9:
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(v6 + 32, v23, v10, v9);
    if ( *v8 == *(_QWORD *)(v6 + 40) )
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::erase(
        (char *)this + 152,
        v24,
        v6);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::equal_range(
      (char *)this + 216,
      v16,
      &v27);
    v11 = *((_DWORD *)this + 94);
    v12 = (_QWORD *)v16[0];
    while ( v12 != (_QWORD *)v16[1] )
    {
      v13 = (_QWORD *)v12[3];
      v14 = *v13 - *(_QWORD *)&a2->Data1;
      if ( *v13 == *(_QWORD *)&a2->Data1 )
        v14 = v13[1] - *(_QWORD *)a2->Data4;
      if ( v14 )
      {
        v12 = (_QWORD *)*v12;
        v16[0] = v12;
      }
      else
      {
        v12 = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase(
                            (char *)this + 216,
                            v25,
                            v12);
        v16[0] = v12;
        --v11;
      }
    }
    _InterlockedExchange((volatile __int32 *)this + 94, v11);
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceSlot *, const struct _GUID *, __int64 *))(*(_QWORD *)this
                                                                                                  + 64LL))(
      this,
      a2,
      &v27);
    v7 = 1;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  return v7;
}
