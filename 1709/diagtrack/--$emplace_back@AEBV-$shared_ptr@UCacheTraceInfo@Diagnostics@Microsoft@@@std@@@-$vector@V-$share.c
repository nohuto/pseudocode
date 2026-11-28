/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18010A92C
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18010B304 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4Tra.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E68 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  std::_Ref_count_base **v11; // rax
  std::_Ref_count_base **v12; // r14
  std::_Ref_count_base **v13; // rcx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *(_QWORD *)a1) >> 4;
    v9 = v8 >> 1;
    if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (std::_Ref_count_base **)std::_Allocate(v10, 0x10uLL, 1);
    v12 = v11;
    v15 = (char *)v11;
    try
    {
      v13 = &v11[2 * v6];
      if ( v13 )
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v13,
          a2);
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        *(std::_Ref_count_base ***)a1,
        *(std::_Ref_count_base ***)(a1 + 8),
        v12);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[16 * v6 + 8];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v10, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, (__int64)v12, v7, v10);
  }
  else
  {
    if ( v5 )
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        *(_QWORD **)(a1 + 8),
        a2);
    *(_QWORD *)(a1 + 8) += 16LL;
  }
}
