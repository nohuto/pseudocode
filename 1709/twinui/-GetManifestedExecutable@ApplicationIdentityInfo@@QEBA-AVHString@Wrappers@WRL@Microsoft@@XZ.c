/*
 * XREFs of ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D9A68
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801DA09C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D23FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D8940 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D8D10 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D8FF8 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D98C4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QEAAXXZ @ 0x1801DB130 (-StartActivity@GetManifestedExecutable@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801DB310 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::GetManifestedExecutable(
        ApplicationIdentityInfo *this,
        Microsoft::WRL::Wrappers::HString *result,
        bool a3)
{
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  Windows::Internal::StateRepository::IPackageStatics *v9; // rbx
  HRESULT v10; // eax
  Windows::Internal::StateRepository::IPackage *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v16; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> applicationFactory; // [rsp+48h] [rbp-C0h]
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageFactory; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> > factory; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  Microsoft::WRL::Wrappers::HString *v21; // [rsp+68h] [rbp-A0h]
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+70h] [rbp-98h] BYREF
  DesktopAppXProvider::GetManifestedExecutable activity; // [rsp+90h] [rbp-78h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  v20 = -2LL;
  v21 = result;
  LODWORD(applicationFactory.ptr_) = 0;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "GetManifestedExecutable",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)DesktopAppXProvider::GetManifestedExecutable::`vftable';
  DesktopAppXProvider::GetManifestedExecutable::StartActivity((DesktopAppXProvider::GetManifestedExecutable *)&activity.m_callbackHolder);
  factory.ptr_ = 0LL;
  v16.ptr_ = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    RuntimeClass_Windows_Internal_StateRepository_Package,
    0x29u,
    0x28u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v22.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> >)&factory);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x9Bu, "shell\\twinui\\centennial\\centennialactivation.cpp", v5);
  ptr = factory.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v7 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> *, HSTRING__ *, Microsoft::WRL::ComPtr<ITaskService> *))ptr->ptr_[24].__vftable)(
         ptr,
         this->m_packageFullName.hstr_,
         &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x9Cu, "shell\\twinui\\centennial\\centennialactivation.cpp", v7);
    __debugbreak();
  }
  packageFactory.ptr_ = 0LL;
  package.ptr_ = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    RuntimeClass_Windows_Internal_StateRepository_Application,
    0x2Du,
    0x2Cu);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         v22.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> >)&packageFactory);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xA0u, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
  v9 = packageFactory.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
  v10 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageStatics *, ITaskService *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *))v9->ExistsByPackageFamilyAndResourceIdAndArchitecture)(
          v9,
          v16.ptr_,
          this->m_packageRelativeAppId.hstr_,
          &package);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xA1u, "shell\\twinui\\centennial\\centennialactivation.cpp", v10);
    __debugbreak();
  }
  result->hstr_ = 0LL;
  LODWORD(applicationFactory.ptr_) = 1;
  v11 = package.ptr_;
  WindowsDeleteString(0LL);
  result->hstr_ = 0LL;
  v12 = v11->get_SignatureOrigin(v11, (Windows::Internal::StateRepository::SignatureOrigin *)result);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xA4u, "shell\\twinui\\centennial\\centennialactivation.cpp", v12);
    __debugbreak();
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)DesktopAppXProvider::GetManifestedExecutable::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  return result;
}
