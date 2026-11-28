/*
 * XREFs of ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x180117DB4
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x180117BA4 (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800D7C84 (-_Buy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@U12@@std@@YAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180140CA8 (--$_Uninit_move@PEAU-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$.c)
 */

_QWORD *__fastcall std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Buy(a1, (__int64)(a2[1] - *a2) >> 4) )
  {
    try
    {
      a1[1] = std::_Uninit_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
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
  return a1;
}
