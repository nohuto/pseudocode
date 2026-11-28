/*
 * XREFs of ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18027B304
 * Callers:
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18027C8E0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18027C9A0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x18027CA70 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18009B660 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::Initialize(
        CBaseTrayFlyoutExperienceManager *this,
        IDCompositionDevice *serviceProvider,
        wchar_t *hostAUMID,
        wchar_t *shellExperienceId)
{
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  HRESULT HostExperiencePriorityManipulator; // ebx
  unsigned int v12; // edx
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  HRESULT v14; // eax
  wchar_t *strRef; // [rsp+30h] [rbp-78h] BYREF
  wchar_t *v17[2]; // [rsp+38h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+48h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v17[1] = (wchar_t *)-2LL;
  v17[0] = hostAUMID;
  strRef = shellExperienceId;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_immersiveShell,
    serviceProvider);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)&strRef, v6);
  v8 = v7;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const wchar_t **)v17, v9);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        &this->_viewExperience,
                                        (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        (IServiceProvider *)serviceProvider,
                                        *(Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization **)(v10 + 24),
                                        *(HSTRING__ **)(v8 + 24));
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v12 = 74;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      HostExperiencePriorityManipulator);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  ptr = this->_hostExperiencePriorityManipulator.ptr_;
  if ( ptr )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (IServiceProvider *)serviceProvider,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v12 = 78;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_inputHostManager);
  v14 = ((__int64 (__fastcall *)(IDCompositionDevice *, SID *, GUID *, Microsoft::WRL::ComPtr<IInputHostLayout> *))serviceProvider->Commit)(
          serviceProvider,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          &this->_inputHostManager);
  HostExperiencePriorityManipulator = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Fu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v14);
  return (unsigned int)HostExperiencePriorityManipulator;
}
