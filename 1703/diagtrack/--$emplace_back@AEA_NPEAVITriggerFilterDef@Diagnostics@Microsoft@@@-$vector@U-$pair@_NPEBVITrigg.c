/*
 * XREFs of ??$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEA_N$$QEAPEAVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x18012B4E0
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011234C (-BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsof.c)
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801031D8 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ITriggerFilterDef const *>>::emplace_back<bool &,Microsoft::Diagnostics::ITriggerFilterDef *>(
        __int64 a1,
        char *a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  _OWORD *v13; // rax
  _OWORD *v14; // r14
  char *v15; // rax
  char *v16; // [rsp+88h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v6 == v7 )
  {
    v8 = (v7 - *(_QWORD *)a1) >> 4;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = (v6 - *(_QWORD *)a1) >> 4;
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
    v13 = std::_Allocate(v12, 0x10uLL);
    v14 = v13;
    v16 = (char *)v13;
    try
    {
      v15 = (char *)&v13[v8];
      if ( v15 )
      {
        *v15 = *a2;
        *((_QWORD *)v15 + 1) = *a3;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      std::_Deallocate(v16, v12, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      (__int64)v14,
      v9,
      v12);
  }
  else
  {
    if ( v7 )
    {
      *(_BYTE *)v7 = *a2;
      *(_QWORD *)(v7 + 8) = *a3;
    }
    *(_QWORD *)(a1 + 8) += 16LL;
  }
}
