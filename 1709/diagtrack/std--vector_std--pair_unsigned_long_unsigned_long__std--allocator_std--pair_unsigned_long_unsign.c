/*
 * XREFs of std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800A1500
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1E54 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@KK@std@@_KV?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@KK@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A16DC (--$_Uninitialized_value_construct_n1@PEAU-$pair@KK@std@@_KV-$allocator@U-$pair@KK@std@@@2@@std@@.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800AB730 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800AFB84 (--$_Uninitialized_move_al_unchecked@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

__int64 __fastcall std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___(
        __int64 *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  char *v7; // r15
  __int64 v8; // r8

  result = *a1;
  v3 = (a1[1] - *a1) >> 3;
  v4 = (a1[2] - *a1) >> 3;
  if ( v4 >= 0xC )
  {
    if ( v3 >= 0xC )
    {
      if ( v3 == 12 )
        return result;
      result += 96LL;
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::pair<unsigned long,unsigned long> *,unsigned __int64,std::allocator<std::pair<unsigned long,unsigned long>>>(
                 a1[1],
                 12 - v3);
    }
    a1[1] = result;
  }
  else
  {
    v5 = v4 >> 1;
    if ( v4 <= 0x1FFFFFFFFFFFFFFFLL - (v4 >> 1) )
    {
      v6 = v5 + v4;
      if ( v5 + v4 < 0xC )
        v6 = 12LL;
    }
    else
    {
      v6 = 12LL;
    }
    v7 = (char *)std::_Allocate(v6, 8uLL, 1);
    try
    {
      std::_Uninitialized_value_construct_n1<std::pair<unsigned long,unsigned long> *,unsigned __int64,std::allocator<std::pair<unsigned long,unsigned long>>>(
        &v7[8 * v3],
        12 - v3);
      std::_Uninitialized_move_al_unchecked<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>>>>(
        *a1,
        a1[1],
        v7);
    }
    catch ( ... )
    {
      std::_Deallocate(v7, v6, 8uLL);
      throw;
    }
    return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, v7, v8, v6);
  }
  return result;
}
