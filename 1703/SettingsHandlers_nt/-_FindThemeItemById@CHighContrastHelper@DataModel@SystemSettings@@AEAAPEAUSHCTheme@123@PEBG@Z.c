/*
 * XREFs of ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180077B40
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800764C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
        RTL_SRWLOCK *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  PVOID Ptr; // rbp
  __int64 v6; // rbx
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 36, &v8);
  Ptr = this[28].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this[27].Ptr + v6) + 8LL) + 248LL), -1, a2, -1, 1) != 2 )
    {
      if ( ++v6 >= (unsigned __int64)Ptr )
        goto LABEL_6;
    }
    v4 = *((_QWORD *)this[27].Ptr + v6);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return (struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v4;
}
