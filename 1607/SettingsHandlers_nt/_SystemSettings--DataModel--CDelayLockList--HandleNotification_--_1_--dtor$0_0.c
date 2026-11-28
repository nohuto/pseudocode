/*
 * XREFs of _SystemSettings::DataModel::CDelayLockList::HandleNotification_::_1_::dtor$0_0 @ 0x18021F61C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDelayLockList::HandleNotification_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 80));
}
