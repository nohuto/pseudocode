/*
 * XREFs of _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::__lambda_5f803f865b4b07caa2d72f9fc7ffab60_ @ 0x18027520C
 * Callers:
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$3 @ 0x1801F08D4 (_ApplicationViewManagerVisibilityDebouncer--ProcessPendingNotifications_--_1_--dtor$3.c)
 *     _ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged_::_1_::dtor$14 @ 0x1801F0A30 (_ApplicationViewManagerVisibilityDebouncer--OnApplicationViewChanged_--_1_--dtor$14.c)
 *     __lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator()_::_1_::dtor$20 @ 0x1801F0BD4 (__lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator()_--_1_--dtor$20.c)
 *     _AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged_::_1_::dtor$16 @ 0x1801F0D5C (_AgileApplicationViewChangeListenerConverter--OnApplicationViewChanged_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_5f803f865b4b07caa2d72f9fc7ffab60_::__lambda_5f803f865b4b07caa2d72f9fc7ffab60_(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease((__int64 *)(a1 + 8), a2);
}
