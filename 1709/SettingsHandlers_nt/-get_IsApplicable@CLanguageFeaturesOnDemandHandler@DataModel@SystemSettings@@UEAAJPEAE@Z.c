/*
 * XREFs of ?get_IsApplicable@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // eax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 28;
  AcquireSRWLockShared(this + 28);
  v5 = LODWORD(this[29].Ptr) - 5;
  v7 = v2;
  *a2 = v5 > 1;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
