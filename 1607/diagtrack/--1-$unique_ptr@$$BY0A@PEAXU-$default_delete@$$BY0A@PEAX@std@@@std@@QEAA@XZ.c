/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18007BFC4
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180026C90 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x180053CF6 (_Microsoft--Diagnostics--CMetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer_::_1_::dtor$0 @ 0x180055575 (_Microsoft--Diagnostics--CRingBuffer--CommitPreCompressBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Read_::_1_::dtor$0 @ 0x1800555BD (_Microsoft--Diagnostics--CRingBuffer--Read_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x180056BCE (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder_::_1_::dtor$2 @ 0x180057A99 (_Microsoft--Diagnostics--CETWConsumer--StartConsumingForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$3 @ 0x180057BA4 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x18005ACFC (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x18005AD08 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CTdhFacade::OnEvent_::_1_::dtor$0 @ 0x18005AD7A (_Microsoft--Diagnostics--CTdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceClass_::_1_::dtor$0 @ 0x18005B7F3 (_Microsoft--Diagnostics--Utils--GetDeviceClass_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceClass_::_1_::dtor$1 @ 0x18005B7FF (_Microsoft--Diagnostics--Utils--GetDeviceClass_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$0 @ 0x180084FFA (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$0.c)
 *     __lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator()_::_1_::dtor$1 @ 0x18008A248 (__lambda_20b497e6bdfa737f92b58a6fd8746f89_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x1800BCB71 (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::SetTokenAclOnFile_::_1_::dtor$1 @ 0x1800DE5AD (_Microsoft--Diagnostics--Utils--SetTokenAclOnFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800E999B (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800EAB17 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x18010ABC4 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x18010ABD0 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$5 @ 0x180121946 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::GetServiceProcessId_::_1_::dtor$3 @ 0x1801239C6 (_Microsoft--Diagnostics--CGetProcessDumpAction--GetServiceProcessId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$3 @ 0x180125047 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$2 @ 0x1801257A4 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$7 @ 0x1801286F7 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$3 @ 0x180130633 (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$5 @ 0x18013064B (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
