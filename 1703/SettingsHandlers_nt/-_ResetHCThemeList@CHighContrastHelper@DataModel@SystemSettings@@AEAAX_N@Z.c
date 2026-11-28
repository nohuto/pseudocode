/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800783D8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800764C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180077F88 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800751B8 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  char *Ptr; // rsi
  void *v5; // rbp
  unsigned __int64 v6; // rdi
  char *v7; // r14
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v8; // rcx
  char *v9; // r8
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 36, &v10);
  Ptr = (char *)this[28].Ptr;
  v5 = 0LL;
  if ( Ptr )
  {
    v6 = a2 ^ 1LL;
    if ( (unsigned __int64)Ptr > v6 )
    {
      v7 = &Ptr[-v6];
      Ptr = (char *)v6;
      do
      {
        v8 = (SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)*((_QWORD *)this[27].Ptr + v6);
        if ( v8 )
          SystemSettings::DataModel::CHighContrastHelper::SHCTheme::`scalar deleting destructor'(v8);
        v9 = (char *)this[28].Ptr;
        if ( v6 < (unsigned __int64)v9 )
        {
          if ( (char *)v6 != v9 - 1 )
            memmove_0((char *)this[27].Ptr + 8 * v6, (char *)this[27].Ptr + 8 * v6 + 8, 8LL * (_QWORD)&v9[-v6] - 8);
          --this[28].Ptr;
        }
        --v7;
      }
      while ( v7 );
    }
    if ( Ptr )
      v5 = *(void **)this[27].Ptr;
  }
  this[26].Ptr = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
}
