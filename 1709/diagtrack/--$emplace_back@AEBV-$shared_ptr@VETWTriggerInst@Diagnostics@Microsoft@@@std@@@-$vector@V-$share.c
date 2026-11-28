/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18011F3B0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerInst> const &>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  std::_Ref_count_base **v13; // rax
  std::_Ref_count_base **v14; // r12
  std::_Ref_count_base **v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // rcx
  char *v19; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD **)(a1 + 16);
  v5 = *(_QWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v8 = ((__int64)v5 - *(_QWORD *)a1) >> 4;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = ((__int64)v4 - *(_QWORD *)a1) >> 4;
    v11 = v10 >> 1;
    if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 )
        v12 = v8 + 1;
    }
    else
    {
      v12 = v8 + 1;
    }
    v13 = (std::_Ref_count_base **)std::_Allocate(v12, 0x10uLL, 1);
    v14 = v13;
    v19 = (char *)v13;
    try
    {
      v15 = &v13[2 * v8];
      if ( v15 )
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        v16 = a2[1];
        v17 = *a2;
        if ( v16 )
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
        std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(v15, v17);
      }
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        *(std::_Ref_count_base ***)a1,
        *(std::_Ref_count_base ***)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      v18 = *(std::_Ref_count_base **)&v19[16 * v8 + 8];
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      std::_Deallocate(v19, v12, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, (__int64)v14, v9, v12);
  }
  else
  {
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v6 = a2[1];
      v7 = *a2;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(v5, v7);
    }
    *(_QWORD *)(a1 + 8) += 16LL;
  }
}
