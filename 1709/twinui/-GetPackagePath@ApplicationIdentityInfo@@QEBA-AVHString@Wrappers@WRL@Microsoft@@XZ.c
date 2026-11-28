/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D9D68
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801DA09C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18019B118 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D8978 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBF70 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetPackagePath(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result)
{
  Microsoft::WRL::Details::Dummy v4; // r8
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  ITaskService *ptr; // rbx
  HRESULT v8; // eax
  HSTRING__ *v9; // rbx
  HRESULT v10; // eax
  Windows::Internal::StateRepository::IUser *v11; // rbx
  HRESULT v12; // eax
  Windows::Internal::StateRepository::IPackageLocationStatics *v13; // rbx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> packageLocationStatics; // [rsp+38h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUser> user; // [rsp+40h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUserStatics> spUserStatics; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+50h] [rbp-41h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > userSid; // [rsp+58h] [rbp-39h]
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > tokenInfo; // [rsp+60h] [rbp-31h] BYREF
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > resulta; // [rsp+68h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+70h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+88h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+A8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  strRef._cchStringData = -2LL;
  strRef._cchStringDataCapacity = (unsigned __int64)result;
  LODWORD(userSid.m_ptr) = 0;
  wil::GetTokenInformation<_TOKEN_USER>(&resulta, result);
  tokenInfo._Myptr = 0LL;
  if ( !ConvertSidToStringSidW(resulta._Myptr->User.Sid, (LPWSTR *)&tokenInfo) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x83u, "shell\\twinui\\centennial\\centennialactivation.cpp");
    __debugbreak();
  }
  strRef._pszStringData = (wchar_t *)tokenInfo._Myptr;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &strRef, v4);
  v19.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Internal_StateRepository_User,
    0x26u,
    0x25u);
  hstr = v24.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_b07904dd_31f6_452c_a738_fa5a2fda337b, &v19);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x87u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      ActivationFactory);
  spUserStatics.ptr_ = 0LL;
  ptr = v19.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserStatics);
  v8 = ((__int64 (__fastcall *)(ITaskService *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IUserStatics> *))ptr->Connect)(
         ptr,
         v25.hstr_,
         &spUserStatics);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x89u, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
    __debugbreak();
  }
  user.ptr_ = 0LL;
  packageLocationStatics.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Internal_StateRepository_PackageLocation,
    0x31u,
    0x30u);
  v9 = v24.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&user);
  v10 = RoGetActivationFactory(v9, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &user);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x8Eu, "shell\\twinui\\centennial\\centennialactivation.cpp", v10);
  v11 = user.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageLocationStatics);
  v12 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IUser *, Windows::Internal::StateRepository::IUserStatics *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> *))v11->SetUserSidAsSecurityIdentifier)(
          v11,
          spUserStatics.ptr_,
          this->m_aumid.hstr_,
          &packageLocationStatics);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x8Fu, "shell\\twinui\\centennial\\centennialactivation.cpp", v12);
    __debugbreak();
  }
  result->hstr_ = 0LL;
  LODWORD(userSid.m_ptr) = 1;
  v13 = packageLocationStatics.ptr_;
  WindowsDeleteString(0LL);
  result->hstr_ = 0LL;
  v14 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageLocationStatics *, Microsoft::WRL::Wrappers::HString *))v13->GetByUserAndApplicationUserModelId)(
          v13,
          result);
  if ( v14 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x91u, "shell\\twinui\\centennial\\centennialactivation.cpp", v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageLocationStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&user);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUserStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v25.hstr_ = 0LL;
  if ( tokenInfo._Myptr )
    LocalFree(tokenInfo._Myptr);
  if ( resulta._Myptr )
    operator delete(resulta._Myptr);
  return result;
}
