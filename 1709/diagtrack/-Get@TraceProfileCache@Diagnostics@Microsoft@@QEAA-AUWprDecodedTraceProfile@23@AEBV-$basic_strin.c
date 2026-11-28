/*
 * XREFs of ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010A098
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800AA298 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800EFE54 (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180118FA8 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_.c)
 *     ?Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801959D0 (-Parse@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180196BC0 (-Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180198390 (-Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180198920 (-Parse@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180199120 (-Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18019BFD0 (-Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUSce.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18004D000 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CDE6C (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ??$_Try_emplace@AEB_K$$V@?$unordered_map@_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_K@Z @ 0x180109EAC (--$_Try_emplace@AEB_K$$V@-$unordered_map@_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std.c)
 *     ??$make_shared@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180109FD4 (--$make_shared@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@@std@@YA-AV-.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceProfileCache::Get(__int64 a1, __int64 a2, __int64 a3)
{
  const unsigned __int8 *v6; // rcx
  __int64 v7; // r15
  _QWORD *v8; // rax
  _QWORD *v9; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  __int64 v12; // rdx
  signed __int32 v13; // eax
  std::_Ref_count_base *v14; // rcx
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rdi
  std::_Ref_count_base *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  std::_Ref_count_base *v22[2]; // [rsp+28h] [rbp-48h] BYREF
  _Mtx_t v23; // [rsp+38h] [rbp-38h] BYREF
  char v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  _QWORD v27[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v30; // [rsp+B8h] [rbp+48h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)a1);
  v6 = (const unsigned __int8 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v6 = *(const unsigned __int8 **)a3;
  v28 = std::_Hash_bytes(v6, *(_QWORD *)(a3 + 16));
  v7 = std::_Hash_bytes((const unsigned __int8 *)&v28, 8uLL) & *(_QWORD *)(a1 + 128);
  while ( 1 )
  {
    v8 = std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
           a1 + 80,
           &v29,
           v7);
    if ( v9 == (_QWORD *)*v8 )
      break;
    if ( v10 == v9[2] )
      goto LABEL_8;
  }
  v9 = *(_QWORD **)(a1 + 88);
LABEL_8:
  v30 = *(_QWORD **)(a1 + 88);
  if ( v9 != v30 )
  {
    *(_OWORD *)v22 = 0LL;
    v11 = v9[4];
    v12 = v9[3];
    if ( v11 )
    {
      while ( 1 )
      {
        v13 = *(_DWORD *)(v11 + 8);
        if ( !v13 )
          break;
        if ( v13 == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 8), v13 + 1, v13) )
        {
          std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(v22, v12);
          v14 = v22[0];
          if ( !v22[0] )
            break;
          *(_QWORD *)a2 = v28;
          *(_QWORD *)(a2 + 8) = v14;
          *(std::_Ref_count_base **)(a2 + 16) = v22[1];
          if ( v24 )
          {
            v15 = _Mtx_unlock(v23);
            if ( v15 )
              std::_Throw_C_error(v15);
          }
          return a2;
        }
      }
    }
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
  }
  std::make_shared<std::string,std::string const &>(&v25);
  std::unordered_map<unsigned __int64,std::weak_ptr<std::string const>>::_Try_emplace<unsigned __int64 const &,>(
    a1 + 80,
    (__int64)v27,
    (const unsigned __int8 *)&v28);
  v16 = v27[0];
  v17 = v26;
  if ( v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 12));
    v17 = v26;
  }
  v18 = *(std::_Ref_count_base **)(v16 + 32);
  if ( v18 )
    std::_Ref_count_base::_Decwref(v18);
  *(_QWORD *)(v16 + 32) = v17;
  v19 = v25;
  *(_QWORD *)(v16 + 24) = v25;
  *(_QWORD *)a2 = v28;
  *(_QWORD *)(a2 + 8) = v19;
  *(_QWORD *)(a2 + 16) = v17;
  if ( v24 )
  {
    v20 = _Mtx_unlock(v23);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return a2;
}
