/*
 * XREFs of ??$_Buynode@AEAU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@@Z @ 0x180111128
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800CF804 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std_ea_1800CF804.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID &,std::tuple<std::wstring,unsigned long>>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  char *v5; // rax
  char *v6; // rbx
  char *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v8 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    if ( v5 != (char *)-32LL )
    {
      *((_OWORD *)v5 + 2) = *a2;
      *((_DWORD *)v5 + 12) = *(_DWORD *)a3;
      std::wstring::wstring((_QWORD *)v5 + 7, (_QWORD *)(a3 + 8));
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x58uLL);
    throw;
  }
  return v6;
}
