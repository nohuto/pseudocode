/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180140FD8
 * Callers:
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180140F8C (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Buy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800D7C84 (-_Buy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@U12@@std@@YAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180140CA8 (--$_Uninit_move@PEAU-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$.c)
 */

char **__fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::operator=(
        char **a1,
        char **a2)
{
  char *v4; // rax
  char *v5; // rdx
  unsigned __int64 v6; // r8
  char *v7; // rcx
  unsigned __int64 v8; // r9
  char *v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // r9

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( v4 == v5 )
    {
      a1[1] = *a1;
      return a1;
    }
    v6 = (v5 - v4) >> 4;
    v7 = *a1;
    v8 = (a1[1] - v7) >> 4;
    if ( v6 <= v8 )
    {
      while ( v4 != v5 )
      {
        *(_OWORD *)v7 = *(_OWORD *)v4;
        v7 += 16;
        v4 += 16;
      }
      v9 = &(*a1)[(a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL];
      goto LABEL_14;
    }
    v10 = (a1[2] - v7) >> 4;
    if ( v6 <= v10 )
    {
      v11 = &v4[16 * v8];
      while ( v4 != v11 )
      {
        *(_OWORD *)v7 = *(_OWORD *)v4;
        v7 += 16;
        v4 += 16;
      }
      v9 = (char *)std::_Uninit_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
                     v11,
                     a2[1],
                     a1[1]);
LABEL_14:
      a1[1] = v9;
      return a1;
    }
    if ( v7 )
      std::_Deallocate(v7, v10, 0x10uLL);
    if ( std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Buy(a1, (a2[1] - *a2) >> 4) )
    {
      try
      {
        a1[1] = (char *)std::_Uninit_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
                          *a2,
                          a2[1],
                          *a1);
      }
      catch ( ... )
      {
        std::vector<_GUID>::~vector<_GUID>((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
