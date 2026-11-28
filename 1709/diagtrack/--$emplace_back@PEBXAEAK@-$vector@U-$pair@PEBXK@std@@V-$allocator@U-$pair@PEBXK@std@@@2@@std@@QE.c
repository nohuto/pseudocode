/*
 * XREFs of ??$emplace_back@PEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAX$$QEAPEBXAEAK@Z @ 0x1800AD324
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18012F500 (-SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x18003DB84 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x1800D1E5C (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@PEBXK@std@@PEAU12@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@YAPEAU?$pair@PEBXK@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEBXK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801176F8 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@PEBXK@std@@PEAU12@V-$allocator@U-$pair@PEBXK@std@.c)
 */

__int64 __fastcall std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const *,unsigned long &>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r12
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rdx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  char *v14; // [rsp+88h] [rbp+20h]

  result = (__int64)&retaddr;
  v7 = a1[1];
  if ( a1[2] == v7 )
  {
    v8 = (v7 - *a1) >> 4;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           v8 + 1);
    v10 = (char *)std::_Allocate(v9, 0x10uLL, 1);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = &v10[16 * v8];
      if ( v12 )
      {
        *(_QWORD *)v12 = *a2;
        *((_DWORD *)v12 + 2) = *a3;
      }
      std::_Uninitialized_move_al_unchecked<std::pair<void const *,unsigned long> *,std::pair<void const *,unsigned long> *,std::allocator<std::pair<void const *,unsigned long>>>(
        *a1,
        a1[1],
        v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v9, 0x10uLL);
      throw;
    }
    return std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
             a1,
             v11,
             v8 + 1,
             v9);
  }
  else
  {
    if ( v7 )
    {
      *(_QWORD *)v7 = *a2;
      result = (unsigned int)*a3;
      *(_DWORD *)(v7 + 8) = result;
    }
    a1[1] += 16LL;
  }
  return result;
}
