/*
 * XREFs of ?get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013D130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_IsApplicable(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        bool *a2)
{
  bool v3; // bl
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  AcquireSRWLockShared(&stru_1803B9F58);
  v5 = &stru_1803B9F58;
  v3 = (_DWORD)qword_1803B9F60 == 1;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  *a2 = v3;
  return 0LL;
}
