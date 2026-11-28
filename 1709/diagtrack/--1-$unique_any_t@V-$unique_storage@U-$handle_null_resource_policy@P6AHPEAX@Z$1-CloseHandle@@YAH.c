/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString_::_1_::dtor$0 @ 0x180007F22 (_Microsoft--Diagnostics--Utils--String--ExpandEnvironmentStringsInString_--_1_--dtor$0.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000977C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014E40 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     _Microsoft::Diagnostics::DelayActionDef::Execute_::_1_::dtor$2 @ 0x1800150B5 (_Microsoft--Diagnostics--DelayActionDef--Execute_--_1_--dtor$2.c)
 *     ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800171C0 (-TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@.c)
 *     _Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromRpc_::_1_::dtor$0 @ 0x1800172CE (_Microsoft--Diagnostics--StartImpersonationActionDef--TryImpersonateFromRpc_--_1_--dtor$0.c)
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800172E8 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenario.c)
 *     _Microsoft::Diagnostics::StartImpersonationActionDef::TryImpersonateFromTriggers_::_1_::dtor$1 @ 0x18001758E (_Microsoft--Diagnostics--StartImpersonationActionDef--TryImpersonateFromTriggers_--_1_--dtor$1.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$4 @ 0x18001996F (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$6 @ 0x180019987 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$17 @ 0x180019A38 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$18 @ 0x180019A44 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$19 @ 0x180019A50 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$21 @ 0x180019A68 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$21.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180021254 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs_::_1_::dtor$1 @ 0x180021B18 (_Microsoft--Diagnostics--UtcWatchdog--CheckForActionHangs_--_1_--dtor$1.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$1 @ 0x180022140 (_Microsoft--Diagnostics--UtcWatchdog--CheckForHangingOperation_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x180027AAF (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x180027AC2 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$5 @ 0x180027AD5 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$6 @ 0x180027AE8 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::RingBuffer::RingBuffer_::_1_::dtor$3 @ 0x18003F64A (_Microsoft--Diagnostics--RingBuffer--RingBuffer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$10 @ 0x180070352 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$11 @ 0x18007035E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$9 @ 0x18007076A (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo_::_1_::dtor$2 @ 0x180070C10 (_Microsoft--Diagnostics--UserManager--GetLoggedInUserInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$10 @ 0x1800716E5 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$1 @ 0x180071ECF (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MemoryMappedStream::Create_::_1_::dtor$0 @ 0x18007F381 (_Microsoft--Diagnostics--MemoryMappedStream--Create_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$5 @ 0x1800958B0 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$2 @ 0x180095B41 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor$0 @ 0x180095DF5 (_Microsoft--Diagnostics--UtcWatchdog--AddPermanentThread_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$1 @ 0x18009897E (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$3 @ 0x18009899E (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$9 @ 0x18009F62B (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AgentManager::_AgentManager_::_1_::dtor$9 @ 0x18009F8F9 (_Microsoft--Diagnostics--AgentManager--_AgentManager_--_1_--dtor$9.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::dtor$3 @ 0x1800A5CAC (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_1_--dtor$3.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$10 @ 0x1800AA118 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$12 @ 0x1800AA130 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$7 @ 0x1800AC01A (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$0 @ 0x1800B449B (_Microsoft--Diagnostics--AppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$3 @ 0x1800D3C59 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$3.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$4 @ 0x1800E90E8 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$4.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x180124469 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$10 @ 0x18012CC94 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$7 @ 0x18012D14F (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$8 @ 0x180141128 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$8.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18015B6C0 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$2 @ 0x18016AE2D (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$2 @ 0x18016B115 (_Microsoft--Diagnostics--EventTranscriptManager--_EventTranscriptManager_--_1_--dtor$2.c)
 *     _ImpersonationScope::ImpersonationScope_::_1_::dtor$0 @ 0x1801819DD (_ImpersonationScope--ImpersonationScope_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$0 @ 0x180191B43 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcess_--_1_--dtor$0.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 *     _Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess_::_1_::dtor$1 @ 0x18019FBE2 (_Microsoft--Diagnostics--RADARActionDef--LaunchRADARProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
