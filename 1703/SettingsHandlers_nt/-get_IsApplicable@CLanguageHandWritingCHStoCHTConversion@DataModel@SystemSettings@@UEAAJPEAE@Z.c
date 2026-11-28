/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FD600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x180163664 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 25, &v5);
  *a2 = CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 26));
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
