/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin_::_1_::dtor$1 @ 0x180096B48
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 40);
}
