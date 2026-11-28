/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$0 @ 0x180022125
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180030AE4 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 216);
}
