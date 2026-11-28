/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1801451BC
 * Callers:
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBUTraceMetadata@23@W4TracePriority@23@_N@Z @ 0x180145904 (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBU.c)
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B3CC (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801450B0 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180147CF4 (-_Change_array@-$vector@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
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

  result = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( result == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (result - *(_QWORD *)a1) >> 4;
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
    v11 = (std::_Ref_count_base **)std::_Allocate(v10, 0x10uLL);
    v12 = v11;
    v15 = (char *)v11;
    try
    {
      v13 = &v11[2 * v6];
      if ( v13 )
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v13,
          a2);
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>>(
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
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
      result = std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                 *(_QWORD *)(a1 + 8),
                 a2);
    *(_QWORD *)(a1 + 8) += 16LL;
  }
  return result;
}
