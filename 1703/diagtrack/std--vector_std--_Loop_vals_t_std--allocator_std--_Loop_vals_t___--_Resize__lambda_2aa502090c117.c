/*
 * XREFs of std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x180174BF8
 * Callers:
 *     ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1801759D8 (--0-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV-$regex_traits@G@1@PEAV_Root_n.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_default_fill_n1@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180174FC0 (--$_Uninitialized_default_fill_n1@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@_KV-$allocator@U_Grp_t@-$_.c)
 */

void __fastcall std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  char *v8; // r15

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v5 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  if ( a2 <= v5 )
  {
    if ( a2 <= v4 )
    {
      if ( a2 != v4 )
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * a2;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = std::_Uninitialized_default_fill_n1<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
                              *(_QWORD *)(a1 + 8),
                              a2 - v4);
    }
  }
  else
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 >> 1;
    if ( v5 <= 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
    {
      v7 = v6 + v5;
      if ( v6 + v5 < a2 )
        v7 = a2;
    }
    else
    {
      v7 = a2;
    }
    v8 = (char *)std::_Allocate(v7, 0x10uLL);
    try
    {
      std::_Uninitialized_default_fill_n1<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        &v8[16 * v4],
        a2 - v4);
      memmove(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v8, v7, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      (__int64)v8,
      a2,
      v7);
  }
}
