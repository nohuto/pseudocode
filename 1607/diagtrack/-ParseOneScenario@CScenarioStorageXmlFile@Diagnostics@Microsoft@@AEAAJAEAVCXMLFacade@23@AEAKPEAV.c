/*
 * XREFs of ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CED94
 * Callers:
 *     ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CF158 (-ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800924AC (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x1800CC3CC (--$_Buynode@AEBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GU.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@1@@Z @ 0x1800CCCDC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@@std@@@std@@PEAU-$_Tree_node.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAW4ScenarioType@@@Z @ 0x1800CD5C8 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA-AV-$s.c)
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x1800CDF14 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 *a7,
        __int64 a8)
{
  __int64 *v12; // rax
  int *CurrentFilePosition; // rax
  int v14; // r15d
  int v15; // r12d
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  const char *v20; // r9
  __int64 result; // rax
  int *v22; // rax
  int v23; // esi
  int v24; // r14d
  __int64 v25; // rbx
  int v26; // edi
  int v27; // eax
  _OWORD *v28; // rax
  char *v29; // rax
  __int64 v30; // r8
  _DWORD v31[4]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v32; // [rsp+40h] [rbp-58h]
  __int64 v33; // [rsp+48h] [rbp-50h] BYREF
  std::_Ref_count_base *v34; // [rsp+50h] [rbp-48h]
  __int64 v35; // [rsp+58h] [rbp-40h] BYREF
  std::_Ref_count_base *v36; // [rsp+60h] [rbp-38h]
  __int128 v37; // [rsp+68h] [rbp-30h] BYREF
  __int64 v38; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v32 = -2LL;
  try
  {
    v37 = 0LL;
    v38 = 0LL;
    v12 = std::make_shared<Microsoft::Diagnostics::CScenarioDef,_GUID const &,enum ScenarioType &>(
            &v35,
            (__int64)a2,
            &a6);
    v33 = *v12;
    v34 = (std::_Ref_count_base *)v12[1];
    *v12 = 0LL;
    v12[1] = 0LL;
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
    v14 = *CurrentFilePosition;
    v15 = CurrentFilePosition[1];
    v16 = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(a1, (__int64)a2, a4, &v33, (__int64)&v37);
    if ( v16 )
    {
      if ( v16 >= 0 )
        v16 = 0;
      v17 = *(_QWORD *)(a5 + 56);
      if ( v17 )
      {
        v31[0] = v16;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64 *, _DWORD *, __int64))(*(_QWORD *)v17 + 16LL))(
                v17,
                &v33,
                v31,
                a3);
        if ( v34 )
          std::_Ref_count_base::_Decref(v34);
      }
      else if ( v34 )
      {
        std::_Ref_count_base::_Decref(v34);
      }
LABEL_20:
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64 *)&v37);
      return (unsigned int)v16;
    }
    if ( !*(_QWORD *)(a5 + 120) )
      goto LABEL_25;
    v18 = *(_QWORD *)(a5 + 120);
    if ( !v18 )
      std::_Xbad_function_call();
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int128 *))(*(_QWORD *)v18 + 16LL))(v18, &v33, &v37);
    v16 = v19;
    if ( v19 < 0 )
    {
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      goto LABEL_20;
    }
    if ( v19 == 1 )
    {
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
    }
    else
    {
LABEL_25:
      v22 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v31);
      v23 = *v22;
      v24 = v22[1];
      v25 = a8;
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a8 + 8LL))(a8, (unsigned int)(v14 - 1)) + v15 - 2;
      v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 8LL))(v25, (unsigned int)(v23 - 1));
      LOBYTE(v31[0]) = a6;
      v31[1] = v27 + v24 - 1 - v26 - 2;
      v31[2] = v26;
      v28 = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 32LL))(v33);
      v29 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buynode<_GUID const &,std::tuple<unsigned long,unsigned long,enum ScenarioType>>(
              a7,
              v28,
              (__int64)v31);
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>,void *> *>(
        a7,
        (__int64)v31,
        v30,
        v29 + 28,
        v29);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64 *)&v37);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v20);
  }
  return result;
}
