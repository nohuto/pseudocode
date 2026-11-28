/*
 * XREFs of ?RegisterPackageByPackageFamilyName@ApplicationIdentityInfo@@CAXPEBGKPEA_N@Z @ 0x1801F8F6C
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F6128 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ??$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1801F6848 (--$Start@AEAPEBG@PreActivationPackageRegistration@DesktopAppXProvider@@SA-AV01@AEAPEBG@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1801F68D8 (--$WaitForCompletion@PEAU-$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Managemen.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6E04 (--1-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F78CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F966C (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ApplicationIdentityInfo::RegisterPackageByPackageFamilyName(
        const wchar_t *packageFamilyName,
        DWORD timeout,
        bool *timedOut)
{
  HRESULT v5; // eax
  Microsoft::WRL::Details::Dummy v6; // r8
  Windows::Management::Deployment::Internal::IPackageManagerInternal *ptr; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // edx
  int v12; // eax
  DWORD v13; // edx
  HRESULT v14; // eax
  const wchar_t *apartmentTypeQualifier[2]; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> > deploymentOperation; // [rsp+60h] [rbp-A0h] BYREF
  _APTTYPE apartmentType; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> packageManager; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h]
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+80h] [rbp-80h] BYREF
  DesktopAppXProvider::PreActivationPackageRegistration activity; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  v19 = -2LL;
  apartmentTypeQualifier[0] = packageFamilyName;
  *timedOut = 0;
  DesktopAppXProvider::PreActivationPackageRegistration::Start<unsigned short const * &>(
    &activity,
    apartmentTypeQualifier,
    (bool)timedOut);
  packageManager.ptr_ = 0LL;
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_Management_Deployment_Internal_PackageManagerInternal,
    0x3Eu,
    0x3Du);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v20.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> >)&packageManager);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x12Cu, "shell\\twinui\\centennial\\centennialactivation.cpp", v5);
  deploymentOperation.ptr_ = 0LL;
  ptr = packageManager.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, apartmentTypeQualifier, v6);
  v9 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deploymentOperation);
  v10 = ptr->RegisterPackageByFamilyNameAsync(
          ptr,
          *(HSTRING__ *const *)(v9 + 24),
          0LL,
          DeploymentOptionsInternal_None,
          DeploymentOperationPriority_InteractiveHigh,
          0LL,
          0LL,
          &deploymentOperation.ptr_);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x131u, "shell\\twinui\\centennial\\centennialactivation.cpp", v10);
  if ( timeout )
  {
    v12 = CoGetApartmentType(&apartmentType, (APTTYPEQUALIFIER *)apartmentTypeQualifier);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x139u, "shell\\twinui\\centennial\\centennialactivation.cpp", v12);
      __debugbreak();
    }
    v13 = 0;
    if ( apartmentType == APTTYPE_STA && LODWORD(apartmentTypeQualifier[0]) != 6 )
      v13 = 24;
    v14 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *>(
            deploymentOperation.ptr_,
            v13,
            timeout,
            timedOut);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x140u, "shell\\twinui\\centennial\\centennialactivation.cpp", v14);
      __debugbreak();
    }
  }
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deploymentOperation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageManager);
  activity.__vftable = (DesktopAppXProvider::PreActivationPackageRegistration_vtbl *)DesktopAppXProvider::PreActivationPackageRegistration::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
}
