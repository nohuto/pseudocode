/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x180276198
 * Callers:
 *     _SizeConversionViewInfo::GetPositionerDataForView_::_1_::dtor$1 @ 0x1801F9E55 (_SizeConversionViewInfo--GetPositionerDataForView_--_1_--dtor$1.c)
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$3 @ 0x1801FA7FE (_VirtualPinnedAppsHandler--SetViewCollectionInternal_--_1_--dtor$3.c)
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$4 @ 0x1801FA80A (_VirtualPinnedAppsHandler--SetViewCollectionInternal_--_1_--dtor$4.c)
 *     _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$2 @ 0x1801FA8EB (_CVirtualDesktopManager--PlaceOrphanedViewsInternal_--_1_--dtor$2.c)
 *     _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$3 @ 0x1801FA8F7 (_CVirtualDesktopManager--PlaceOrphanedViewsInternal_--_1_--dtor$3.c)
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$6 @ 0x18054E080 (_CVirtualDesktopManager--GetDesktopSwitchIncludeExcludeViews_--_1_--dtor$6.c)
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$7 @ 0x18054E08C (_CVirtualDesktopManager--GetDesktopSwitchIncludeExcludeViews_--_1_--dtor$7.c)
 *     _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$2 @ 0x180550267 (_CVirtualDesktopManager--_PropagateVisibilityPolicyToOwnershipTree_--_1_--dtor$2.c)
 *     _CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree_::_1_::dtor$3 @ 0x180550273 (_CVirtualDesktopManager--_PropagateVisibilityPolicyToOwnershipTree_--_1_--dtor$3.c)
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$5 @ 0x1805526E2 (_VirtualPinnedAppsHandler--PinAppID_--_1_--dtor$5.c)
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$6 @ 0x1805526EE (_VirtualPinnedAppsHandler--PinAppID_--_1_--dtor$6.c)
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$5 @ 0x18055464D (_VirtualPinnedAppsHandler--UnpinAppID_--_1_--dtor$5.c)
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$6 @ 0x180554659 (_VirtualPinnedAppsHandler--UnpinAppID_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 8));
}
