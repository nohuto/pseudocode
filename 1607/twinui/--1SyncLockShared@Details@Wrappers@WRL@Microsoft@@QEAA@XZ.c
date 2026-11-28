/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180270D38
 * Callers:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180031D50 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _NotificationDispatcher::WndProc_::_1_::dtor$3 @ 0x1801F0364 (_NotificationDispatcher--WndProc_--_1_--dtor$3.c)
 *     _CWin32ApplicationView::GetSizeConstraintsForDpi_::_1_::dtor$0 @ 0x1801F19E6 (_CWin32ApplicationView--GetSizeConstraintsForDpi_--_1_--dtor$0.c)
 *     _CVirtualDesktop::IsViewVisible_::_1_::dtor$0 @ 0x1801F261F (_CVirtualDesktop--IsViewVisible_--_1_--dtor$0.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$0 @ 0x1801F8494 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$0.c)
 *     _NotificationDispatcher::DispatchNotifications_::_1_::dtor$2 @ 0x18026F3B2 (_NotificationDispatcher--DispatchNotifications_--_1_--dtor$2.c)
 *     _CApplicationViewBase::GetEnterpriseId_::_1_::dtor$0 @ 0x1802BFAC9 (_CApplicationViewBase--GetEnterpriseId_--_1_--dtor$0.c)
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802DA120 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802DA170 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802DA240 (-get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802DA2A0 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802DA2F0 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802DA450 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _DragViewEventSource::_RequestWindowForOperation_::_1_::dtor$0 @ 0x18034B1A7 (_DragViewEventSource--_RequestWindowForOperation_--_1_--dtor$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::CreateRecentItem_::_1_::dtor$1 @ 0x180456340 (_PenWorkspace--Discover--RecentAppsCache--CreateRecentItem_--_1_--dtor$1.c)
 *     _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::dtor$0 @ 0x180456783 (_PenWorkspace--Discover--RecentAppsCache--GetSortedAppList_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::CanViewMoveDesktops_::_1_::dtor$0 @ 0x18054D80C (_CVirtualDesktopManager--CanViewMoveDesktops_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::FindDesktop_::_1_::dtor$0 @ 0x18054DB9A (_CVirtualDesktopManager--FindDesktop_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::GetAdjacentDesktop_::_1_::dtor$0 @ 0x18054DC22 (_CVirtualDesktopManager--GetAdjacentDesktop_--_1_--dtor$0.c)
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$0 @ 0x18054E038 (_CVirtualDesktopManager--GetDesktopSwitchIncludeExcludeViews_--_1_--dtor$0.c)
 *     _VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor$0 @ 0x180551C41 (_VirtualDesktopsApi--GetWindowDesktopId_--_1_--dtor$0.c)
 *     _VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop_::_1_::dtor$0 @ 0x180551DB1 (_VirtualDesktopsApi--IsWindowOnCurrentVirtualDesktop_--_1_--dtor$0.c)
 *     _VirtualPinnedAppsHandler::IsAppIdPinned_::_1_::dtor$0 @ 0x180552283 (_VirtualPinnedAppsHandler--IsAppIdPinned_--_1_--dtor$0.c)
 *     _VirtualPinnedAppsHandler::IsViewPinned_::_1_::dtor$0 @ 0x18055230F (_VirtualPinnedAppsHandler--IsViewPinned_--_1_--dtor$0.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x180587720 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x180587940 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
