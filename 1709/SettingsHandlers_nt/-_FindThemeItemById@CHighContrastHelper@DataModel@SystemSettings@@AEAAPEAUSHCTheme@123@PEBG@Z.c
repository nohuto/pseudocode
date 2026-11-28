/*
 * XREFs of ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180075C44
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800745C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
        RTL_SRWLOCK *this,
        const WCHAR *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v5; // rdi
  PVOID Ptr; // rbp
  __int64 v7; // rbx
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = this + 36;
  v5 = 0LL;
  AcquireSRWLockShared(this + 36);
  Ptr = this[28].Ptr;
  v9 = v2;
  v7 = 0LL;
  if ( Ptr )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this[27].Ptr + v7) + 8LL) + 264LL), -1, a2, -1, 1) != 2 )
    {
      if ( ++v7 >= (unsigned __int64)Ptr )
        goto LABEL_6;
    }
    v5 = *((_QWORD *)this[27].Ptr + v7);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return (struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v5;
}
