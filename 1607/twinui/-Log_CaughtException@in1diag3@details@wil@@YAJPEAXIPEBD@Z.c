/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802AC3E8
 * Callers:
 *     _CSplashScreen::OnViewAdded_::_1_::catch$0 @ 0x1801F1DF0 (_CSplashScreen--OnViewAdded_--_1_--catch$0.c)
 *     _CSplashScreen::OnViewRemoved_::_1_::catch$0 @ 0x1801F1E33 (_CSplashScreen--OnViewRemoved_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$0 @ 0x1801F381B (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::TrackProcess_::_1_::catch$0 @ 0x1801F74B8 (_PenWorkspace--Discover--RecentAppsCache--TrackProcess_--_1_--catch$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::OnForegroundProcessChanged_::_1_::catch$0 @ 0x1801F752A (_PenWorkspace--Discover--RecentAppsCache--OnForegroundProcessChanged_--_1_--catch$0.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$0 @ 0x1801F8638 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$0.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$0 @ 0x1801FC671 (_AppCustomizedMenuMap--Initialize_--_1_--catch$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$0 @ 0x1802FD825 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x1803A6CF8 (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$0 @ 0x1803A7C47 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$1 @ 0x1803A7C93 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$1.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$0 @ 0x1803A9291 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$0.c)
 *     __lambda_6305972ddf903a4f80e51bc251b8006c_::operator()_::_1_::catch$0 @ 0x1803C3693 (__lambda_6305972ddf903a4f80e51bc251b8006c_--operator()_--_1_--catch$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$0 @ 0x1803C50B9 (_DumpSettingsDataIfEnabled_--_1_--catch$0.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$0 @ 0x1803CD0B8 (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$0.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$0 @ 0x180447C2A (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$0.c)
 *     _PenWorkspace::Discover::ObjectArray::AddObject_::_1_::catch$0 @ 0x180453AC9 (_PenWorkspace--Discover--ObjectArray--AddObject_--_1_--catch$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::GetMRUApps_::_1_::catch$0 @ 0x18045666C (_PenWorkspace--Discover--RecentAppsCache--GetMRUApps_--_1_--catch$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::catch$0 @ 0x18045678F (_PenWorkspace--Discover--RecentAppsCache--GetSortedAppList_--_1_--catch$0.c)
 *     _ViewEventDispatcher::OverrideNavigationLevelForView_::_1_::catch$0 @ 0x180543F5A (_ViewEventDispatcher--OverrideNavigationLevelForView_--_1_--catch$0.c)
 *     _ConnectedStandbyHelper::NotificationCallback_::_1_::catch$0 @ 0x180548DC9 (_ConnectedStandbyHelper--NotificationCallback_--_1_--catch$0.c)
 *     __lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator()_::_1_::catch$0 @ 0x18059D652 (__lambda_4a49b47fbf2bbf96e00ec6e2b975a115_--operator()_--_1_--catch$0.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x180289680 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException();
}
