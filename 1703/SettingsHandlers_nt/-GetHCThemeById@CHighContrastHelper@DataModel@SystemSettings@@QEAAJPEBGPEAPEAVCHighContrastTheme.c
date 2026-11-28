/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x180075B64
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800768C0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v5 = -2147024809;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180403930, &v10);
  *a3 = 0LL;
  v6 = qword_1804038F0;
  v7 = 0LL;
  if ( qword_1804038F0 )
  {
    while ( CompareStringOrdinal(
              *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_1804038E0 + 1) + 8 * v7) + 8LL) + 248LL),
              -1,
              a2,
              -1,
              1) != 2 )
    {
      if ( ++v7 >= v6 )
        goto LABEL_6;
    }
    v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*(_QWORD *)(*((_QWORD *)&xmmword_1804038E0 + 1)
                                                                              + 8 * v7)
                                                                  + 8LL);
    *a3 = v8;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = 0;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}
