/*
 * XREFs of ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801204B8
 * Callers:
 *     ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18012093C (-ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011DC90 (--$_Buynode@AEBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GU.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@@Z @ 0x18011E474 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@std@@PEAU-$_Tree_node.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario(
        __int64 a1,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4,
        __int64 a5,
        char a6,
        __int64 *a7,
        __int64 a8)
{
  int *CurrentFilePosition; // rax
  int v13; // r15d
  int v14; // r12d
  int Scenario; // ebx
  const char *v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 result; // rax
  __int64 v20; // rcx
  int v21; // ebx
  int *v22; // rax
  int v23; // esi
  int v24; // r14d
  int v25; // edi
  int v26; // eax
  _OWORD *v27; // rax
  char *v28; // rax
  __int64 v29; // r8
  _DWORD v30[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-38h]
  std::_Ref_count_base *v32[2]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v31 = -2LL;
  try
  {
    CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v30);
    v13 = *CurrentFilePosition;
    v14 = CurrentFilePosition[1];
    *(_OWORD *)v32 = 0LL;
    Scenario = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(a1, a2, a4, v32);
    if ( Scenario )
    {
      if ( Scenario >= 0 )
        Scenario = 0;
      v17 = *(_QWORD *)(a5 + 56);
      if ( v17 )
      {
        v30[0] = Scenario;
        v18 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **, _DWORD *, __int64))(*(_QWORD *)v17 + 16LL))(
                v17,
                v32,
                v30,
                a3);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        result = v18;
      }
      else
      {
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        result = (unsigned int)Scenario;
      }
    }
    else
    {
      if ( !*(_QWORD *)(a5 + 120) )
        goto LABEL_19;
      v20 = *(_QWORD *)(a5 + 120);
      if ( !v20 )
        std::_Xbad_function_call();
      v21 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v20 + 16LL))(v20, v32);
      if ( v21 < 0 )
      {
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        result = (unsigned int)v21;
      }
      else
      {
LABEL_19:
        v22 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v30);
        v23 = *v22;
        v24 = v22[1];
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a8 + 8LL))(a8, (unsigned int)(v13 - 1)) + v14 - 2;
        v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a8 + 8LL))(a8, (unsigned int)(v23 - 1));
        LOBYTE(v30[0]) = a6;
        v30[1] = v26 + v24 - 1 - v25 - 2;
        v30[2] = v25;
        v27 = (_OWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v32[0] + 16LL))(v32[0]);
        v28 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buynode<_GUID const &,std::tuple<unsigned long,unsigned long,enum ScenarioType>>(
                a7,
                v27,
                (__int64)v30);
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
          a7,
          (__int64)v30,
          v29,
          v28 + 28,
          v28);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x241,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v16);
  }
  return result;
}
