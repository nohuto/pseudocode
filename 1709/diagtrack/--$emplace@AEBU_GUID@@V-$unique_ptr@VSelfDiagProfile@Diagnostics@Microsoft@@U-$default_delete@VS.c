/*
 * XREFs of ??$emplace@AEBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BF18C
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 * Callees:
 *     ??$_Buynode@AEBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAV?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BD12C (--$_Buynode@AEBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$default_delete@V.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1800BD59C (--$_Insert@AEAU-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$defau.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>,0>>::emplace<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 *a4)
{
  __int64 *v4; // rax
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rax

  v4 = *(__int64 **)(a1 + 8);
  v7 = *v4;
  v8 = std::_List_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>(
         a1,
         *v4,
         *(_QWORD *)(*v4 + 8),
         a3,
         a4);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 == 0x666666666666665LL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(a1 + 16) = v9 + 1;
  *(_QWORD *)(v7 + 8) = v8;
  **(_QWORD **)(v8 + 8) = v8;
  std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>,0>>::_Insert<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>>>>(
    a1,
    a2,
    (_QWORD *)(**(_QWORD **)(a1 + 8) + 16LL),
    **(_QWORD ****)(a1 + 8));
  return a2;
}
