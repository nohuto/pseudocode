/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x1801159D4 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18035DA00 (--$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIClosable@Fou.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2)
{
  char *v3; // rbx
  char *v4; // rsi
  char *v5; // rbp
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+20h] BYREF

  v9[1] = -2LL;
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 40), 0);
  v3 = (char *)this + 96;
  v4 = (char *)this + 264;
  if ( (char *)this + 96 != (char *)this + 264 )
  {
    v5 = (char *)this + 88;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v5, (__int64)&v12);
      v6 = ExperienceManagerUtils::AsStrong<Windows::Foundation::IClosable>(&v11, v3);
      v7 = 0LL;
      if ( &v10 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v10 = 0LL;
      v9[0] = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      v3 += 8;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
