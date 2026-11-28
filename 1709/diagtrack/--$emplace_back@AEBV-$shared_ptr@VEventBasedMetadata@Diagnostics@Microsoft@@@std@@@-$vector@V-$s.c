/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18009861C
 * Callers:
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180099980 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // rax
  char *v15; // r13
  char *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r14
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v20; // rcx
  __int64 v21; // [rsp+90h] [rbp+18h]
  char *v22; // [rsp+98h] [rbp+20h]

  v4 = (_QWORD *)a1[2];
  v5 = (_QWORD *)a1[1];
  if ( v4 == v5 )
  {
    v9 = ((__int64)v5 - *a1) >> 4;
    v21 = v9;
    if ( v9 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = ((__int64)v4 - *a1) >> 4;
    v12 = v11 >> 1;
    if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 )
        v13 = v9 + 1;
    }
    else
    {
      v13 = v9 + 1;
    }
    v14 = (char *)std::_Allocate(v13, 0x10uLL, 1);
    v15 = v14;
    v22 = v14;
    try
    {
      v16 = &v14[16 * v9];
      if ( v16 )
      {
        *(_QWORD *)v16 = 0LL;
        *((_QWORD *)v16 + 1) = 0LL;
        v17 = a2[1];
        v18 = *a2;
        if ( v17 )
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
        v19 = (std::_Ref_count_base *)*((_QWORD *)v16 + 1);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        *((_QWORD *)v16 + 1) = v17;
        *(_QWORD *)v16 = v18;
      }
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        *a1,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      v20 = *(std::_Ref_count_base **)&v22[16 * v21 + 8];
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      std::_Deallocate(v22, v13, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, v15, v10, v13);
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
      v8 = (std::_Ref_count_base *)v5[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v5[1] = v6;
      *v5 = v7;
    }
    a1[1] += 16LL;
  }
}
