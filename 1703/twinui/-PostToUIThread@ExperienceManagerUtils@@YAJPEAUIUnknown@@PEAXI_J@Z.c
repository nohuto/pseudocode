/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18007FD84
 * Callers:
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180041040 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1800CC9F4 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     _lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_ @ 0x1800CD9D0 (_lambda_bc99a59d1a2155d2161510809b4707bb_--_lambda_invoker_cdecl_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x18026CEF0 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x18003E7F0 (-PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        IImmersiveWindowMessageService *context,
        WPARAM msg,
        UINT lParam,
        LPARAM unkServiceProvider)
{
  int Instance; // eax
  unsigned int v8; // ebx
  IServiceProvider *ptr; // rbx
  int v10; // eax
  HRESULT (__fastcall *PostMessageW)(IImmersiveWindowMessageService *, unsigned int, unsigned __int64, __int64); // rax
  int v12; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> messageService; // [rsp+50h] [rbp+8h] BYREF

  messageService.ptr_ = context;
  v17 = -2LL;
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF8u,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      Instance);
    goto LABEL_8;
  }
  messageService.ptr_ = 0LL;
  ptr = serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  v10 = ptr->QueryService(
          ptr,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          (void **)&messageService.ptr_);
  v8 = v10;
  if ( v10 < 0 )
  {
    v14 = v10;
    v15 = 252;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v14);
    goto LABEL_7;
  }
  PostMessageW = messageService.ptr_->PostMessageW;
  if ( (char *)PostMessageW == (char *)CImmersiveWindowMessageService::PostMessageW )
    v12 = CImmersiveWindowMessageService::PostMessageW(
            (CImmersiveWindowMessageService *)messageService.ptr_,
            lParam,
            msg,
            unkServiceProvider);
  else
    v12 = PostMessageW(messageService.ptr_, lParam, msg, unkServiceProvider);
  v8 = v12;
  if ( v12 < 0 )
  {
    v14 = v12;
    v15 = 253;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  return v8;
}
