/*
 * XREFs of _SystemSettings::DataModel::CDelayLockList::HandleNotification_::_1_::dtor$2 @ 0x18021F634
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 80));
}
