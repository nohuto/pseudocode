/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800B4CD0
 * Callers:
 *     ?CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z @ 0x18000E970 (-CheckProcessCapability@CallerIdentity@@YAJKPEBGPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x18000E9E4 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     _IsGameManager::GetProcessFullPathFromProcessId_::_1_::dtor$0 @ 0x180112579 (_IsGameManager--GetProcessFullPathFromProcessId_--_1_--dtor$0.c)
 *     _IsGameManager::GetProcessFullPathFromProcessId_::_1_::dtor$1 @ 0x180112585 (_IsGameManager--GetProcessFullPathFromProcessId_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetUserSidFromProcess_::_1_::dtor$0 @ 0x18011364B (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--GetUserSidFromProcess_.c)
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x180115550 (_dynamic_atexit_destructor_for__GameDVR_OutputDebug--s_hTraceOutputFile__.c)
 *     _UserAwareCallerIdentity::GetCallingProcessHandle_::_1_::dtor$0 @ 0x1801A54D1 (_UserAwareCallerIdentity--GetCallingProcessHandle_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetCallingProcessUserContext_::_1_::dtor$0 @ 0x1801A5681 (_UserAwareCallerIdentity--GetCallingProcessUserContext_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetCallingProcessUserContext_::_1_::dtor$1 @ 0x1801A568D (_UserAwareCallerIdentity--GetCallingProcessUserContext_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::IsCallingProcessLowIL_::_1_::dtor$0 @ 0x1801A7E29 (_CBrokeredLauncher--IsCallingProcessLowIL_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::_BroadcastDVRComponent_::_1_::dtor$8 @ 0x1801CCC69 (_BroadcastDVRComponent--_BroadcastDVRComponent_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess_::_1_::dtor$0 @ 0x1801CD520 (_BroadcastDVRComponent--ApplyGameRelatedForRelatedProcess_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$0 @ 0x1801CE6CD (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$1 @ 0x1801CE6D9 (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$2 @ 0x1801D0338 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$3 @ 0x1801D0344 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$3.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$6 @ 0x1801DA74F (_DesktopAppXActivator--InnerActivate_--_1_--dtor$6.c)
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$6 @ 0x1801DCC77 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$6.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x180241DA2 (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$5.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x1802451F1 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x18024BA3B (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$1.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0 @ 0x18024CB9B (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$0.c)
 *     ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802686D0 (--_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x180372DE4 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$0.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1 @ 0x180372DF0 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$1.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18048F08C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *this)
{
  char *m_ptr; // rcx

  m_ptr = (char *)this->m_ptr;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
}
