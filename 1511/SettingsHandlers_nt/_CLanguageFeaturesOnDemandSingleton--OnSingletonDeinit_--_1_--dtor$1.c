/*
 * XREFs of _CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit_::_1_::dtor$1 @ 0x1801282D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonDeinit_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 64));
}
