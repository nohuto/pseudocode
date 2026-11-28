/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ @ 0x1802752B4
 * Callers:
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$5 @ 0x1801F0940 (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$5.c)
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$6 @ 0x1801F094C (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$6.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$16 @ 0x1801F0A54 (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$16.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$17 @ 0x1801F0A60 (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$17.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$22 @ 0x1801F0BF8 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$22.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$23 @ 0x1801F0C04 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$23.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$18 @ 0x1801F0D80 (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$18.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$19 @ 0x1801F0D8C (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$19.c)
 *     _ObjectArrayAdapter_IApplicationViewChangeListener_::begin_::_1_::dtor$0 @ 0x1801F0E22 (_ObjectArrayAdapter_IApplicationViewChangeListener_--begin_--_1_--dtor$0.c)
 *     _ObjectArrayAdapter_IApplicationViewChangeListener_::end_::_1_::dtor$0 @ 0x1801F0E5E (_ObjectArrayAdapter_IApplicationViewChangeListener_--end_--_1_--dtor$0.c)
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x180506558 (_lambda_f3af541e54fed362ec31214e5f0f3de2_--operator().c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::~Iterator(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease((__int64 *)(a1 + 8));
}
