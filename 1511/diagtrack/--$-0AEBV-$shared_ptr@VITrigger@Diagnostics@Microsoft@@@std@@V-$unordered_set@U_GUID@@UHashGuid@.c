/*
 * XREFs of ??$?0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@@?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAA@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@$$QEAV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@PEAPEAX@Z @ 0x180034C6C
 * Callers:
 *     ??A?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180036BD8 (--A-$unordered_map@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@.c)
 * Callees:
 *     ?swap@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18000ACF0 (-swap@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Micr.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180035014 (-_Init@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mic.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x180035280 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x1800376D4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx

  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>((_QWORD *)a1, a2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v5, 0LL, 0LL);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 72) = 1065353216;
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::swap(
    a3,
    (__int64 *)(a1 + 16));
  std::list<_GUID>::clear(a3);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::_Init(
    a3,
    8LL);
  return a1;
}
