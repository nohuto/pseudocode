/*
 * XREFs of ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x18015952C
 * Callers:
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801031D8 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1801785B8 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 */

void __fastcall std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r12
  char *v9; // rax
  __int64 v10; // rsi
  char *v11; // rdx
  char *v12; // [rsp+88h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v6 )
  {
    v7 = (v6 - *(_QWORD *)a1) >> 4;
    if ( v7 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           v7 + 1);
    v9 = (char *)std::_Allocate(v8, 0x10uLL);
    v10 = (__int64)v9;
    v12 = v9;
    try
    {
      v11 = &v9[16 * v7];
      if ( v11 )
      {
        *(_QWORD *)v11 = *a2;
        *((_DWORD *)v11 + 2) = *a3;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v9);
    }
    catch ( ... )
    {
      std::_Deallocate(v12, v8, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      v10,
      v7 + 1,
      v8);
  }
  else
  {
    if ( v6 )
    {
      *(_QWORD *)v6 = *a2;
      *(_DWORD *)(v6 + 8) = *a3;
    }
    *(_QWORD *)(a1 + 8) += 16LL;
  }
}
