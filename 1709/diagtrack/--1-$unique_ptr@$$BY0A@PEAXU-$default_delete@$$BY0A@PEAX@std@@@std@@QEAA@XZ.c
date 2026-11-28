/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18002A484
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D30 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile_::_1_::dtor$1 @ 0x18000EDF9 (_Microsoft--Diagnostics--Utils--FileSystem--SetTokenAclOnFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$5 @ 0x1800111FF (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$7 @ 0x180012454 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::dtor$3 @ 0x180014D91 (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::dtor$5 @ 0x180014DA9 (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$3 @ 0x180019963 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$42 @ 0x180027B0E (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$42.c)
 *     _Microsoft::Diagnostics::RingBuffer::CommitPreCompressBuffer_::_1_::dtor$2 @ 0x18003FF5F (_Microsoft--Diagnostics--RingBuffer--CommitPreCompressBuffer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RingBuffer::Read_::_1_::dtor$0 @ 0x180041203 (_Microsoft--Diagnostics--RingBuffer--Read_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData_::_1_::dtor$0 @ 0x18004198F (_Microsoft--Diagnostics--RingBuffer--RecoverDirtyHeaderData_--_1_--dtor$0.c)
 *     __lambda_b138dbd638b4427e02ef1cf72edf29a1_::operator()_::_1_::dtor$1 @ 0x1800467B1 (__lambda_b138dbd638b4427e02ef1cf72edf29a1_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$0 @ 0x18004778A (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::dtor$1 @ 0x180047796 (_Microsoft--Diagnostics--Utils--Os--GetDeviceClass_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x180099EBD (_Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1800B44A7 (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::dtor$3 @ 0x1800BB122 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValueImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_1_::dtor$2 @ 0x1800BBE4F (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateValuesImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x1800CD59D (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x180101676 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x180102993 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$6 @ 0x180123328 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x18012DC74 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$2 @ 0x18013708A (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x180155C4A (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x1801AE9BE (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$9 @ 0x1801AE9CA (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$0 @ 0x1801AED9A (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
