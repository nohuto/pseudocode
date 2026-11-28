/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001AEC0
 * Callers:
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x180019460 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x18001AE5C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001B1A4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001B390 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 i; // [rsp+60h] [rbp+18h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 128, &v13);
  v4 = *((_QWORD *)this + 19);
  v5 = 0LL;
  v6 = 0LL;
  for ( i = 0LL; v6 < v4; ++v6 )
  {
    if ( v5 )
      break;
    v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7) == a2 )
    {
      v8 = *((_QWORD *)this + 18);
      if ( *(_QWORD *)(v8 + 8 * v6) )
      {
        v11 = *(_QWORD *)(v8 + 8 * v6);
        v5 = v11;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
        v11 = 0LL;
        i = v5;
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&v11);
      }
      if ( v6 < *((_QWORD *)this + 19) )
      {
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(*((_QWORD *)this + 18) + 8 * v6);
        v9 = *((_QWORD *)this + 19);
        if ( v6 != v9 - 1 )
          memmove(
            (void *)(*((_QWORD *)this + 18) + 8 * v6),
            (const void *)(*((_QWORD *)this + 18) + 8 * v6 + 8),
            8 * (v9 - v6) - 8);
        --*((_QWORD *)this + 19);
      }
    }
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) == *((_DWORD *)this + 46) )
  {
    ShellTargetingTracker::UpdateTarget((char *)this - 88, 0LL, *((_QWORD *)this + 22));
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&i);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v13);
  return 0LL;
}
