/*
 * XREFs of ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180116A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800695A4 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18006B240 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread(void *a1)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v4; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180406498, (__int64)&v4);
    if ( !dword_1804064C4 )
    {
      v1 = qword_180406490;
      if ( qword_180406490 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_180406490 + 8LL))(qword_180406490) )
        {
          if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                      qword_180406490,
                      (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                      &v3) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, (unsigned int)dword_1804064C0);
            dword_1804064C0 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          }
          Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_180406490);
        }
      }
    }
    RoUninitialize(v1);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  }
  return 0LL;
}
