/*
 * XREFs of std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x180174AD4
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x180174568 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_default_fill_n1@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180174FC0 (--$_Uninitialized_default_fill_n1@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@_KV-$allocator@U_Grp_t@-$_.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1801785B8 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 */

void __fastcall std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // r15
  char *v7; // r14

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (v4 - *(_QWORD *)a1) >> 4;
  if ( a2 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * a2;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = std::_Uninitialized_default_fill_n1<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
                              v4,
                              a2 - v5);
    }
  }
  else
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           a2);
    v7 = (char *)std::_Allocate(v6, 0x10uLL);
    try
    {
      std::_Uninitialized_default_fill_n1<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        &v7[16 * v5],
        a2 - v5);
      memmove(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v7, v6, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      (__int64)v7,
      a2,
      v6);
  }
}
