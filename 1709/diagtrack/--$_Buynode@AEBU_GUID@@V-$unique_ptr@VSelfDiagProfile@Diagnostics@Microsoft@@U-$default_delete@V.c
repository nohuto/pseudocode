/*
 * XREFs of ??$_Buynode@AEBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAV?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BD12C
 * Callers:
 *     ??$emplace@AEBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BF18C (--$emplace@AEBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$default_delete@VS.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800E5F28 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 */

__int64 __fastcall std::_List_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 *a5)
{
  __int64 result; // rax
  __int64 v7; // rdx

  result = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(a1);
  try
  {
    if ( result != -16 )
    {
      *(_OWORD *)(result + 16) = *a4;
      v7 = *a5;
      *a5 = 0LL;
      *(_QWORD *)(result + 32) = v7;
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x28uLL);
    throw;
  }
  return result;
}
