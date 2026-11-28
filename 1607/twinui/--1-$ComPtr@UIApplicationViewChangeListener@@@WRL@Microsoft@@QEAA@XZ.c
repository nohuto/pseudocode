/*
 * XREFs of ??1?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180274AC0
 * Callers:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     _ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges_::_1_::dtor$0 @ 0x1801F06C4 (_ApplicationViewManagerVisibilityDebouncer--RegisterForApplicationViewChanges_--_1_--dtor$0.c)
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$7 @ 0x1801F0958 (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$7.c)
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$17 @ 0x1801F0970 (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$17.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$18 @ 0x1801F0A6C (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$18.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$1 @ 0x1801F0B1C (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$1.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$24 @ 0x1801F0C10 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$24.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$5 @ 0x1801F0C1C (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$5.c)
 *     _AgileApplicationViewChangeListenerConverter::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1801F0C95 (_AgileApplicationViewChangeListenerConverter--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$20 @ 0x1801F0D98 (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$20.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$1 @ 0x1801F0DA4 (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$1.c)
 *     _ObjectArrayAdapter_IApplicationViewChangeListener_::begin_::_1_::dtor$1 @ 0x1801F0E12 (_ObjectArrayAdapter_IApplicationViewChangeListener_--begin_--_1_--dtor$1.c)
 *     _ObjectArrayAdapter_IApplicationViewChangeListener_::end_::_1_::dtor$1 @ 0x1801F0E4E (_ObjectArrayAdapter_IApplicationViewChangeListener_--end_--_1_--dtor$1.c)
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$4 @ 0x1801FA11C (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::~ComPtr<IApplicationViewChangeListener>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(a1);
}
