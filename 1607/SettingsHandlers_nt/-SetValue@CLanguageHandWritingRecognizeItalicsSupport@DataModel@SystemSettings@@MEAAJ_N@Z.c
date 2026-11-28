/*
 * XREFs of ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18010A840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x180137F90 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::SetValue(
        RTL_SRWLOCK *this,
        char a2)
{
  unsigned int v3; // ebx
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 25, &v5);
  v3 = SetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", a2 != 0);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v3;
}
