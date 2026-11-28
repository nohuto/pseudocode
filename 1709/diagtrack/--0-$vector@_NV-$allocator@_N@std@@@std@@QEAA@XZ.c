/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180179D00
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x180188CDC (--0-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801AD12C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_1801AD12C.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x1800F5168 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV-$allocator@_N@1@@Z.c)
 */

__int64 __fastcall std::vector<bool>::vector<bool>(__int64 a1)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  std::vector<unsigned int>::vector<unsigned int>(a1, 0LL, &v3);
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
