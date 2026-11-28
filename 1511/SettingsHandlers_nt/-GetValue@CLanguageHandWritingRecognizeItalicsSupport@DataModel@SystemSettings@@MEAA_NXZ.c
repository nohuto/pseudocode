/*
 * XREFs of ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x180100D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001C27C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18002CFF0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x18012AA78 (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetValue(RTL_SRWLOCK *this)
{
  bool v1; // bl
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 23, &v4);
  v1 = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"RecognizeItalicsEnabled", 0, &v3) >= 0 )
    v1 = v3 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v4);
  return v1;
}
