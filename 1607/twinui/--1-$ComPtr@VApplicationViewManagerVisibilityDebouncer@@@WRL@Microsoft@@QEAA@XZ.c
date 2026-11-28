/*
 * XREFs of ??1?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@QEAA@XZ @ 0x180275200
 * Callers:
 *     _NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a____::_1_::dtor$0 @ 0x1801F00E0 (_NotificationDispatcher--RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a____--_1_--dtor$0.c)
 *     _NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a____::_1_::dtor$1 @ 0x1801F00EC (_NotificationDispatcher--RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a____--_1_--dtor$1.c)
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$2 @ 0x1801F08C8 (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$2.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$13 @ 0x1801F0A14 (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$13.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$19 @ 0x1801F0A20 (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$19.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$19 @ 0x1801F0BB8 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$19.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$25 @ 0x1801F0BC4 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$25.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$15 @ 0x1801F0D40 (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$15.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$21 @ 0x1801F0D4C (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$21.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffab60___::Run_::_1_::dtor$1 @ 0x1801F2A4C (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffa_ea_1801F2A4C.c)
 *     _ApplicationViewManagerVisibilityDebouncer_CreateInstance_::_1_::dtor$0 @ 0x1801FC236 (_ApplicationViewManagerVisibilityDebouncer_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ApplicationViewManagerVisibilityDebouncer_ApplicationViewManagerVisibilityDebouncer_IApplicationViewCollection_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FC248 (_Microsoft--WRL--Details--MakeAndInitialize_ApplicationViewManagerVisibilityDebouncer_Applicatio.c)
 *     __lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()_::_1_::dtor$1 @ 0x1802752A2 (__lambda_5f803f865b4b07caa2d72f9fc7ffab60_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::~ComPtr<ApplicationViewManagerVisibilityDebouncer>(
        __int64 *a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(a1, a2);
}
