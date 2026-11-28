/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802774B8
 * Callers:
 *     _ViewEventDispatcher::OnIdleStateChanged_::_1_::dtor$2 @ 0x1801F2DA7 (_ViewEventDispatcher--OnIdleStateChanged_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::_FindMatchingViewEventRegistration_::_1_::dtor$2 @ 0x1801F8F08 (_ViewEventDispatcher--_FindMatchingViewEventRegistration_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::_FindMatchingViewEventRegistration_::_1_::dtor$3 @ 0x1801F8F14 (_ViewEventDispatcher--_FindMatchingViewEventRegistration_--_1_--dtor$3.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$2 @ 0x1801F8F6E (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::RecoverViews_::_1_::dtor$1 @ 0x1801F8FF8 (_ViewEventDispatcher--RecoverViews_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::RegisterForViewEventsWithOptions_::_1_::dtor$0 @ 0x1801F9139 (_ViewEventDispatcher--RegisterForViewEventsWithOptions_--_1_--dtor$0.c)
 *     _ViewEventDispatcher::RegisterForViewEventsWithOptions_::_1_::dtor$2 @ 0x1801F9151 (_ViewEventDispatcher--RegisterForViewEventsWithOptions_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::ViewDestroyed_::_1_::dtor$1 @ 0x1801F916F (_ViewEventDispatcher--ViewDestroyed_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::ViewPropertyChanged_::_1_::dtor$1 @ 0x1801F91D8 (_ViewEventDispatcher--ViewPropertyChanged_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::ViewCreated_::_1_::dtor$2 @ 0x1801F92CE (_ViewEventDispatcher--ViewCreated_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::ViewNavigationRequested_::_1_::dtor$2 @ 0x1801F93C0 (_ViewEventDispatcher--ViewNavigationRequested_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::OverrideNavigationLevelForView_::_1_::dtor$2 @ 0x180543F42 (_ViewEventDispatcher--OverrideNavigationLevelForView_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::SwitchAsync_::_1_::dtor$2 @ 0x180544D8A (_ViewEventDispatcher--SwitchAsync_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::dtor$2 @ 0x18054505E (_ViewEventDispatcher--TryShowAsStandaloneAsync_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::UnregisterForViewEvents_::_1_::dtor$0 @ 0x1805451ED (_ViewEventDispatcher--UnregisterForViewEvents_--_1_--dtor$0.c)
 *     _ViewEventDispatcher::_EnsureViewHasWrapperAndListener_::_1_::dtor$3 @ 0x1805456E1 (_ViewEventDispatcher--_EnsureViewHasWrapperAndListener_--_1_--dtor$3.c)
 *     _ViewEventDispatcher::_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded_::_1_::dtor$1 @ 0x180545911 (_ViewEventDispatcher--_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNee_ea_180545911.c)
 *     _ViewEventDispatcher::_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded_::_1_::dtor$3 @ 0x180545929 (_ViewEventDispatcher--_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNee_ea_180545929.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedWithNoView_::_1_::dtor$3 @ 0x180545E41 (_ViewEventDispatcher--_HandleWindowCreatedWithNoView_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::~ComPtr<CRefCountedObject<ViewEventRegistration>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(a1);
}
