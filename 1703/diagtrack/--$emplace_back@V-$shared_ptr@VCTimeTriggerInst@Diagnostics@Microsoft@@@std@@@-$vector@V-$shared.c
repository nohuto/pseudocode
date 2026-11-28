/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x180145304
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18012DF88 (-Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VCTimeTriggerInst.c)
 *     ?GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180146240 (-GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$CBUCache.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801450B0 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180147CF4 (-_Change_array@-$vector@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  __int64 result; // rax
  std::_Ref_count_base **v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  std::_Ref_count_base **v11; // rax
  std::_Ref_count_base **v12; // r15
  std::_Ref_count_base **v13; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  result = *(_QWORD *)(a1 + 16);
  v5 = *(std::_Ref_count_base ***)(a1 + 8);
  if ( (std::_Ref_count_base **)result == v5 )
  {
    v6 = ((__int64)v5 - *(_QWORD *)a1) >> 4;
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
      {
        *v13 = *a2;
        v13[1] = a2[1];
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>>(
        *(std::_Ref_count_base ***)a1,
        *(std::_Ref_count_base ***)(a1 + 8),
        v11);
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
    {
      *v5 = *a2;
      result = (__int64)a2[1];
      v5[1] = (std::_Ref_count_base *)result;
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    *(_QWORD *)(a1 + 8) += 16LL;
  }
  return result;
}
