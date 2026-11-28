/*
 * XREFs of ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028
 * Callers:
 *     ??1?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000240C (--1-$list@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18000EF90 (-LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_pt.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180041590 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041734 (--1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180041860 (--$-0AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_Ref_count_obj@VCScenarioDef.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x1800627E4 (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180063994 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800788F8 (-_Tidy@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C484 (-_Destroy@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007D194 (--_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800887A0 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800891F0 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef______ptr64_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef____std::shared_ptr_Microsoft::Diagnostics::IScenarioDef____::_1_::catch$0 @ 0x180093236 (_std--_Uninit_move_std--shared_ptr_Microsoft--Diagnostics--IScenarioDef______ptr64_std--shared_p.c)
 *     ??1?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C0224 (--1-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EEC80 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800416C0 (-_Destroy@-$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18005C220 (-_Destroy@-$_Ref_count_obj@VCScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

__int64 __fastcall std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  void (__fastcall *v3)(__int64); // rdi
  __int64 (__fastcall *v4)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v3 = **(void (__fastcall ***)(__int64))v1;
      if ( (char *)v3 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v1);
      }
      else if ( (char *)v3 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Destroy(v1);
      }
      else if ( (char *)v3 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDef>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDef>::_Destroy(v1);
      }
      else
      {
        v3(v1);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL);
        if ( v4 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this
          || v4 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
        {
          return std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v1);
        }
        else
        {
          return v4(v1);
        }
      }
    }
  }
  return result;
}
