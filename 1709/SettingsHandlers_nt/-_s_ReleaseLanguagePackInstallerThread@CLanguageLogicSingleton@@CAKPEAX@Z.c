/*
 * XREFs of ?_s_ReleaseLanguagePackInstallerThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x1801293E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006281C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800645DC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::_s_ReleaseLanguagePackInstallerThread(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    EnterCriticalSection(&stru_1803B95D8);
    v5 = &stru_1803B95D8;
    if ( !dword_1803B9604 )
    {
      v2 = qword_1803B95D0;
      if ( qword_1803B95D0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1803B95D0 + 8LL))(qword_1803B95D0) )
        {
          if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                      qword_1803B95D0,
                      (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                      &v4) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)dword_1803B9600);
            dword_1803B9600 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          }
          Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(qword_1803B95D0);
        }
      }
    }
    RoUninitialize(v2, v1);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  return 0LL;
}
