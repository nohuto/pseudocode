/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x1800CAD3C
 * Callers:
 *     std::_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005E810 (std--_Func_impl__lambda_6198695620ac515a7f011c6fad1033a3__std--allocator_int__long_Microsoft--Di.c)
 *     std::_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005ECE0 (std--_Func_impl__lambda_63c34aba4117a19c2b5cbc969257526a__std--allocator_int__long_Microsoft--Di.c)
 *     _std::_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call_::_1_::dtor$9 @ 0x18008C763 (_std--_Func_impl__lambda_97580ffee6277ffc8de2665a6674edf4__std--allocator_int__long_Microsoft--D.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0 @ 0x18008C76F (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0_0 @ 0x18008C793 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::DeleteData_::_1_::dtor$0 @ 0x18008C7D3 (_Microsoft--Diagnostics--CRingBufferEventStore--DeleteData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$0 @ 0x18008C820 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetDataByRingBufferType_::_1_::dtor$0 @ 0x18008C844 (_Microsoft--Diagnostics--CRingBufferEventStore--GetDataByRingBufferType_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency_::_1_::dtor$1 @ 0x18008CC1C (_Microsoft--Diagnostics--CAsimovUploader--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$4 @ 0x18008D308 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$7 @ 0x18008D320 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportIncomingTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingSynthetic_::_1_::dtor$4 @ 0x18008D338 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportIncomingSynthetic_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::GetWindowsAccountHashFromCache_::_1_::dtor$0 @ 0x18008EE18 (_Microsoft--Diagnostics--CAsimovSharedPartAState--GetWindowsAccountHashFromCache_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$12 @ 0x1800907FD (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$13 @ 0x180090809 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::dtor$286 @ 0x180091021 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--dtor$286.c)
 *     __lambda_83399e8505119993f23d548de3e75e72_::operator()_::_1_::dtor$0 @ 0x180092962 (__lambda_83399e8505119993f23d548de3e75e72_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor$0 @ 0x180093130 (_Microsoft--Diagnostics--CBuildStringMetadata--Query_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::Load_::_1_::dtor$0 @ 0x180094088 (_Microsoft--Diagnostics--CSchemaRequestManager--Load_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping_::_1_::dtor$0 @ 0x1800C9F0B (_Microsoft--Diagnostics--CRingBufferEventStore--GetIdentityMapping_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents_::_1_::dtor$0 @ 0x1800D0E79 (_Microsoft--Diagnostics--CRingBufferEventStore--ClearNormalEvents_--_1_--dtor$0.c)
 *     _std::_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call_::_1_::dtor$9 @ 0x1800D60F2 (_std--_Func_impl__lambda_9e72fb4d67b09cd16407429b8be63c89__std--allocator_int__long_Microsoft--D.c)
 *     _Microsoft::Diagnostics::CSevilleBandwidthMonitor::OnUsageChange_::_1_::dtor$0 @ 0x1800D8AE1 (_Microsoft--Diagnostics--CSevilleBandwidthMonitor--OnUsageChange_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::AddSchemaRequest_::_1_::dtor$0 @ 0x1800D9C8B (_Microsoft--Diagnostics--CSchemaRequestManager--AddSchemaRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::Save_::_1_::dtor$0 @ 0x1800DA1AA (_Microsoft--Diagnostics--CSchemaRequestManager--Save_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate_::_1_::dtor$0 @ 0x1800DF592 (_Microsoft--Diagnostics--CUsageAnalyzer--InlineUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate_::_1_::dtor$1 @ 0x1800DF59E (_Microsoft--Diagnostics--CUsageAnalyzer--InlineUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$1 @ 0x1800DFD27 (_Microsoft--Diagnostics--CUsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$2 @ 0x1800DFD33 (_Microsoft--Diagnostics--CUsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$0 @ 0x1800E03A6 (_Microsoft--Diagnostics--CUsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$16 @ 0x1800E0D02 (_Microsoft--Diagnostics--CUsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportCandidateTrigger_::_1_::dtor$0 @ 0x1800E0E5B (_Microsoft--Diagnostics--CUsageAnalyzer--ReportCandidateTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportCandidateTrigger_::_1_::dtor$1 @ 0x1800E0E67 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportCandidateTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation_::_1_::dtor$0 @ 0x1800E1029 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportEscalation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation_::_1_::dtor$1 @ 0x1800E1035 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportEscalation_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger_::_1_::dtor$0 @ 0x1800E1144 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportScenarioApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger_::_1_::dtor$1 @ 0x1800E1150 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportScenarioApplyTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioFinished_::_1_::dtor$0 @ 0x1800E1286 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportScenarioFinished_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioFinished_::_1_::dtor$1 @ 0x1800E1292 (_Microsoft--Diagnostics--CUsageAnalyzer--ReportScenarioFinished_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioThrottled_::_1_::dtor$0 @ 0x1800E132D (_Microsoft--Diagnostics--CUsageAnalyzer--ReportScenarioThrottled_--_1_--dtor$0.c)
 *     __lambda_1b14a9cb3b446f83e4081bc5221d63cf_::operator()_::_1_::dtor$0 @ 0x1800E3D83 (__lambda_1b14a9cb3b446f83e4081bc5221d63cf_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTenant::CanUpload_::_1_::dtor$0 @ 0x180160432 (_Microsoft--Diagnostics--CTenant--CanUpload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTenant::InitializeBandwidthMonitor_::_1_::dtor$2 @ 0x18016073F (_Microsoft--Diagnostics--CTenant--InitializeBandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTenant::RecordSuccessfulUpload_::_1_::dtor$0 @ 0x180160896 (_Microsoft--Diagnostics--CTenant--RecordSuccessfulUpload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTenant::UpdateUploadQuota_::_1_::dtor$0 @ 0x18016094B (_Microsoft--Diagnostics--CTenant--UpdateUploadQuota_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAriaTenant::AddSubtenant_::_1_::dtor$1 @ 0x180161C5B (_Microsoft--Diagnostics--CAriaTenant--AddSubtenant_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAriaTenant::Enable_::_1_::dtor$0 @ 0x180161EDC (_Microsoft--Diagnostics--CAriaTenant--Enable_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered_::_1_::dtor$0 @ 0x18016217B (_Microsoft--Diagnostics--CAriaTenant--IsSubtenantRegistered_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered_::_1_::dtor$0_0 @ 0x180162317 (_Microsoft--Diagnostics--CAriaTenant--IsSubtenantRegistered_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::Enable_::_1_::dtor$0 @ 0x180163459 (_Microsoft--Diagnostics--CSevilleTenant--Enable_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetFileActionDef::Parse_::_1_::dtor$11 @ 0x1801770C2 (_Microsoft--Diagnostics--CGetFileActionDef--Parse_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  int v1; // eax

  v1 = _Mtx_unlock(*a1);
  if ( v1 )
    std::_Throw_C_error(v1);
}
