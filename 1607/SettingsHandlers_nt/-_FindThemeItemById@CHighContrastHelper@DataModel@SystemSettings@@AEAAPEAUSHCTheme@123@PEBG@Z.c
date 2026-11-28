/*
 * XREFs of ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180063E34
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180061170 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
        SystemSettings::DataModel::CHighContrastHelper *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 288, &v8);
  v5 = *((_QWORD *)this + 28);
  v6 = 0LL;
  if ( v5 )
  {
    while ( CompareStringOrdinal(
              *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 8 * v6) + 8LL) + 248LL),
              -1,
              a2,
              -1,
              1) != 2 )
    {
      if ( ++v6 >= v5 )
        goto LABEL_6;
    }
    v4 = *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v6);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return (struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v4;
}
