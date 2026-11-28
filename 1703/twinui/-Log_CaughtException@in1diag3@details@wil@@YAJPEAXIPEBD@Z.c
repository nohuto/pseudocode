/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254
 * Callers:
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$1 @ 0x18013C6DA (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$1.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x18013CA98 (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$1 @ 0x18013D02F (_AppCustomizedMenuMap--Initialize_--_1_--catch$1.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$2 @ 0x18013D808 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$2.c)
 *     _PenWorkspace::Discover::RecentAppsCache::TrackProcess_::_1_::catch$6 @ 0x18013E888 (_PenWorkspace--Discover--RecentAppsCache--TrackProcess_--_1_--catch$6.c)
 *     _PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged_::_1_::catch$1 @ 0x18013EA34 (_PenWorkspace--Discover--RecentAppsCache--OnForegroundProcessChanged_--_1_--catch$1.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$8 @ 0x1801BCE88 (_DesktopAppXExecuteCommandBase--TryDDEExecFirstTime_--_1_--catch$8.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch$0 @ 0x1801BCFD3 (_DesktopAppXExecuteCommandBase--TryDDEExecSecondTime_--_1_--catch$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$1 @ 0x1801F8DE7 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$1.c)
 *     __lambda_c107dfe4fccd31e1d85471e472a09131_::operator()_::_1_::catch$0 @ 0x18029D9F4 (__lambda_c107dfe4fccd31e1d85471e472a09131_--operator()_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$4 @ 0x1802A67AF (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$4.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$5 @ 0x1802A67FB (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$5.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$19 @ 0x1802A7E6A (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$19.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$8 @ 0x1802C0481 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$8.c)
 *     __lambda_0de923447574f31e3bedcd2b86fea3f8_::operator()_::_1_::catch$2 @ 0x1802C5432 (__lambda_0de923447574f31e3bedcd2b86fea3f8_--operator()_--_1_--catch$2.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$8 @ 0x1802C65F2 (_DumpSettingsDataIfEnabled_--_1_--catch$8.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x180347B30 (_NotesManager--IsFocusOnAnyNote_--_1_--catch$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x18035D385 (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$3.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$4 @ 0x180361336 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$4.c)
 *     __lambda_cc8648a335b09aff95b5f4989804920c_::operator()_::_1_::catch$2 @ 0x18036A559 (__lambda_cc8648a335b09aff95b5f4989804920c_--operator()_--_1_--catch$2.c)
 *     _PenWorkspace::Discover::ObjectArray::AddObject_::_1_::catch$1 @ 0x18036CF97 (_PenWorkspace--Discover--ObjectArray--AddObject_--_1_--catch$1.c)
 *     _PenWorkspace::Discover::RecentAppsCache::GetMRUApps_::_1_::catch$5 @ 0x18036FE57 (_PenWorkspace--Discover--RecentAppsCache--GetMRUApps_--_1_--catch$5.c)
 *     _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::catch$1 @ 0x18036FF7B (_PenWorkspace--Discover--RecentAppsCache--GetSortedAppList_--_1_--catch$1.c)
 *     __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x1804D3345 (__lambda_2ba8967a03c567399bcce8a0d95babd8_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x1804D3E8B (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x18018D5C8 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

HRESULT __fastcall wil::details::in1diag3::Log_CaughtException(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::SupportedExceptions v6; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException(
           callerReturnAddress,
           lineNumber,
           fileName,
           a4,
           v5,
           retaddr,
           Log,
           v6);
}
