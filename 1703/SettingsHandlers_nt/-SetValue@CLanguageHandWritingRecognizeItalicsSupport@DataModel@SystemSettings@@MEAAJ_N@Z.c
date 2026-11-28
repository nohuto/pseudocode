/*
 * XREFs of ?SetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800FBD00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x1801636F0 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 25, &v5);
  v3 = SetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", v2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v3;
}
