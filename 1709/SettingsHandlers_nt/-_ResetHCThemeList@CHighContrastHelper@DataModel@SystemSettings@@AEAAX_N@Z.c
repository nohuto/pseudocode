/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800764E8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800745C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180076088 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800732D0 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  RTL_SRWLOCK *v2; // rbx
  char *Ptr; // rsi
  void *v6; // rbp
  unsigned __int64 v7; // rbx
  char *v8; // r14
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v9; // rcx
  char *v10; // r8
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 36;
  AcquireSRWLockExclusive(this + 36);
  Ptr = (char *)this[28].Ptr;
  v6 = 0LL;
  v11 = v2;
  if ( Ptr )
  {
    v7 = a2 ^ 1LL;
    if ( (unsigned __int64)Ptr > v7 )
    {
      v8 = &Ptr[-v7];
      Ptr = (char *)v7;
      do
      {
        v9 = (SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)*((_QWORD *)this[27].Ptr + v7);
        if ( v9 )
          SystemSettings::DataModel::CHighContrastHelper::SHCTheme::`scalar deleting destructor'(v9);
        v10 = (char *)this[28].Ptr;
        if ( v7 < (unsigned __int64)v10 )
        {
          if ( (char *)v7 != v10 - 1 )
            memmove_0((char *)this[27].Ptr + 8 * v7, (char *)this[27].Ptr + 8 * v7 + 8, 8LL * (_QWORD)&v10[-v7] - 8);
          --this[28].Ptr;
        }
        --v8;
      }
      while ( v8 );
    }
    if ( Ptr )
      v6 = *(void **)this[27].Ptr;
  }
  this[26].Ptr = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
}
