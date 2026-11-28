/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x180137EF8 (-IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        bool *a2)
{
  CHandWritingData *v4; // rcx
  bool v5; // bl
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 26, &v7);
  v4 = (CHandWritingData *)*((_QWORD *)this + 27);
  v5 = 0;
  if ( *((_BYTE *)v4 + 2048) && !CHandWritingData::IsCHStoCHTConversionSupported(v4) )
    v5 = !CHandWritingData::IsCHStoCHTConversionSupported(*((CHandWritingData **)this + 27));
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
