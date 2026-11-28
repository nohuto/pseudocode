/*
 * XREFs of ??1?$map@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@QEAA@XZ @ 0x1801114E4
 * Callers:
 *     _Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x180111A4A (_Microsoft--Diagnostics--CEventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_ea_180111A4A.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@0@Z @ 0x180111B60 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

void __fastcall std::map<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>>::~map<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x58uLL);
}
