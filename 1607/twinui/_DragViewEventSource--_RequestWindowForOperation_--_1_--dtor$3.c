/*
 * XREFs of _DragViewEventSource::_RequestWindowForOperation_::_1_::dtor$3 @ 0x18034B1CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragViewEventSource::_RequestWindowForOperation_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 32));
}
