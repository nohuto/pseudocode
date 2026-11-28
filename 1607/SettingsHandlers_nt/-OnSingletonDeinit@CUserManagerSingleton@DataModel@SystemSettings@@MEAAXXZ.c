/*
 * XREFs of ?OnSingletonDeinit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801F2560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ @ 0x18005571C (--1-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18005AF0C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  __int64 v2; // rcx
  void *v3; // rdi

  *((_BYTE *)this + 424) = 0;
  *((_WORD *)this + 88) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v2 + 16);
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(*((_QWORD *)this + 31));
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(*((_QWORD *)this + 31) + 32LL);
    v3 = (void *)*((_QWORD *)this + 31);
    if ( v3 )
    {
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>((__int64)v3 + 32);
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>((__int64)v3 + 16);
      Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>((__int64)v3);
      operator delete(v3);
    }
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_QWORD *)this + 27) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(
      *((_QWORD *)this + 26),
      *((_QWORD *)this + 27));
  if ( *((_QWORD *)this + 28) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 72LL))(
      *((_QWORD *)this + 26),
      *((_QWORD *)this + 28));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)this + 26);
}
