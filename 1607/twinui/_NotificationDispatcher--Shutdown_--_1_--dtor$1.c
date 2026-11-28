/*
 * XREFs of _NotificationDispatcher::Shutdown_::_1_::dtor$1 @ 0x1802BDCAF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotificationDispatcher::Shutdown_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 112));
}
