/*
 * XREFs of _SystemSettings::DataModel::CDelayLockList::_InitPossibleValues_::_1_::dtor$1 @ 0x1802221E2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::_InitPossibleValues_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 40));
}
