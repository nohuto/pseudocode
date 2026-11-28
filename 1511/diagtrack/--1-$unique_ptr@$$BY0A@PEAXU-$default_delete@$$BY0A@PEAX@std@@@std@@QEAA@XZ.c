/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800C75BC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetDeviceClass_::_1_::dtor$1 @ 0x18008DCFF (_Microsoft--Diagnostics--Utils--GetDeviceClass_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceClass_::_1_::dtor$2 @ 0x18008DD0B (_Microsoft--Diagnostics--Utils--GetDeviceClass_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x18008F23A (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Read_::_1_::dtor$0 @ 0x18008FEAF (_Microsoft--Diagnostics--CRingBuffer--Read_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer_::_1_::dtor$0 @ 0x18008FFB3 (_Microsoft--Diagnostics--CRingBuffer--CommitPreCompressBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x180090593 (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor$8 @ 0x180090766 (_Microsoft--Diagnostics--Utils--GetTokenFromSID_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$6 @ 0x180093998 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$10 @ 0x1800939A4 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CTdhFacade::OnEvent_::_1_::dtor$0 @ 0x1800939D1 (_Microsoft--Diagnostics--CTdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800951E0 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1800968F0 (_Microsoft--Diagnostics--CMetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x1800975F0 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1800975FC (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$0 @ 0x1800D6535 (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800E1373 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$4 @ 0x1800E4AA5 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x1800E5448 (_Microsoft--Diagnostics--CGetProcessDumpAction--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$4 @ 0x1800E8184 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$3 @ 0x1800E8955 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$6 @ 0x1800ECB62 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$1 @ 0x1800F2C57 (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$3 @ 0x1800F2C6F (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  operator delete[](*a1);
}
