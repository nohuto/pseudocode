/*
 * XREFs of ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x18023EB70
 * Callers:
 *     ??$_Insert@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@U_Nil@1@@Z @ 0x18023F110 (--$_Insert@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPersistedB.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180087C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x18023FE74 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_18023FE74.c)
 */

// Hidden C++ exception states: #wind=1
std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *__fastcall std::_List_buy<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::_Buynode<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        std::_List_buy<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this,
        std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Next,
        std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Prev,
        std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition> *_V0)
{
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v5; // rax
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v6; // rdi
  BadgeWindowPositionCache::PersistedBadgePosition *p_Myval; // rbx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Pnode; // [rsp+50h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(
         this,
         _Next,
         _Prev);
  v6 = v5;
  _Pnode = v5;
  try
  {
    p_Myval = (BadgeWindowPositionCache::PersistedBadgePosition *)&v5->_Myval;
    if ( v5 != (std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)-16LL )
    {
      std::wstring::wstring((std::wstring *)&v5->_Myval.first, &_V0->first);
      p_Myval[4] = _V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v6;
}
