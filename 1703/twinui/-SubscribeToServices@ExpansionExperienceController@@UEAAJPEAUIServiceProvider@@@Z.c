/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180053580 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B8E0 (-QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::SubscribeToServices(
        ExpansionExperienceController *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  __int64 (__fastcall *GetExperienceManager)(CShellExperienceManagerFactory *, HSTRING, IInspectable **); // rax
  HRESULT v8; // eax
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceFactory; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellExperienceFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceFactory);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         (void **)&shellExperienceFactory);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Du,
      "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      v4);
  }
  else
  {
    experienceManager.ptr_ = 0LL;
    ptr = shellExperienceFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v16,
      L"Windows.Internal.ShellExperience.Expansion",
      0x2Bu,
      0x2Au);
    GetExperienceManager = (__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, IInspectable **))ptr->GetExperienceManager;
    if ( GetExperienceManager == CShellExperienceManagerFactory::GetExperienceManager )
      v8 = CShellExperienceManagerFactory::GetExperienceManager(
             (CShellExperienceManagerFactory *)ptr,
             v16.hstr_,
             &experienceManager.ptr_);
    else
      v8 = GetExperienceManager((CShellExperienceManagerFactory *)ptr, v16.hstr_, &experienceManager.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x30u,
        "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
        v8);
    }
    else
    {
      parray = this->_rgPublish._parray;
      if ( parray )
      {
        this->_rgPublish._parray = 0LL;
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parray->guidService.Data1 + 16LL))(parray);
      }
      p_rgPublish = &this->_rgPublish;
      QueryInterface = experienceManager.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)CExpansionExperienceManager::QueryInterface )
        Interface = CExpansionExperienceManager::QueryInterface(
                      (CExpansionExperienceManager *)experienceManager.ptr_,
                      &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
                      (void **)&p_rgPublish->_parray);
      else
        Interface = QueryInterface(
                      experienceManager.ptr_,
                      &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
                      (void **)&p_rgPublish->_parray);
      v5 = Interface;
      if ( Interface < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x31u,
          "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
          Interface);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceFactory);
  return v5;
}
