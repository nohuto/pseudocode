/*
 * XREFs of ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180050808
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005009C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::PackageContainsCentennialApp(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        int *packageHasCentennialOut)
{
  int ActivationFactory; // ebx
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rdi
  unsigned __int64 v7; // rbx
  Windows::Internal::StateRepository::IPackage *v8; // rcx
  Windows::Internal::StateRepository::IPackageStatics *v9; // rcx
  unsigned __int8 packageHasCentennial[8]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageStatics; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  packageStatics.ptr_ = 0LL;
  package.ptr_ = 0LL;
  if ( WindowsCreateStringReference(
         RuntimeClass_Windows_Internal_StateRepository_Package,
         0x28u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_a14c8099_29fd_4730_9c5f_7cd2abac36f1, &packageStatics);
  if ( ActivationFactory >= 0 )
  {
    ptr = packageStatics.ptr_;
    v7 = -1LL;
    do
      ++v7;
    while ( pszAppUserModelId[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      LODWORD(v7) = -1;
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    WindowsCreateStringReference(pszAppUserModelId, v7, &hstringHeader, &string);
    ActivationFactory = ptr->GetByUserAndApplicationUserModelId(ptr, 0LL, string, &package.ptr_);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = package.ptr_->get_HasCentennial(package.ptr_, packageHasCentennial);
      if ( ActivationFactory >= 0 )
        *packageHasCentennialOut = packageHasCentennial[0];
    }
  }
  v8 = package.ptr_;
  if ( package.ptr_ )
  {
    package.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = packageStatics.ptr_;
  if ( packageStatics.ptr_ )
  {
    packageStatics.ptr_ = 0LL;
    v9->Release(v9);
  }
  return (unsigned int)ActivationFactory;
}
