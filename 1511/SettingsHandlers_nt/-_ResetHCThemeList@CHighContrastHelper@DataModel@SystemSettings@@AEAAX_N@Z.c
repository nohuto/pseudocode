/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18002F868
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002BEE0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18002F36C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180029A04 (--_GSHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(RTL_SRWLOCK *this, char a2)
{
  unsigned __int64 Ptr; // rsi
  void *v5; // rdi
  BOOL v6; // eax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r14
  SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v9; // rcx
  char *v10; // r8
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 36, &v11);
  Ptr = (unsigned __int64)this[28].Ptr;
  v5 = 0LL;
  if ( Ptr )
  {
    v6 = a2 == 0;
    v7 = v6;
    if ( Ptr > v6 )
    {
      v8 = Ptr - v6;
      Ptr = v6;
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
      v5 = *(void **)this[27].Ptr;
  }
  this[26].Ptr = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
}
