/*
 * XREFs of ?EnsureChannel@WindowManagementEvents@@UEAAJXZ @ 0x18045FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::EnsureChannel(WindowManagementEvents *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v1; // rdx
  unsigned int v2; // edx
  unsigned int v3; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
  if ( !v1 )
  {
    v2 = 265;
LABEL_3:
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      -2147023728);
    return v3;
  }
  if ( !WindowManagementEvents::s_foregroundControl.ptr_ )
  {
    v2 = 266;
    goto LABEL_3;
  }
  v5 = WindowManagementEvents::s_foregroundControl.ptr_->RegisterForWindowArrangementCallout(
         WindowManagementEvents::s_foregroundControl.ptr_,
         (HWND__ *)v1,
         1);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Bu,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v5);
    return v3;
  }
  return 0LL;
}
