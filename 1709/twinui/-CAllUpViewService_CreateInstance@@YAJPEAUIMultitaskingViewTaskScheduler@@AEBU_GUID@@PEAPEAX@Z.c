/*
 * XREFs of ?CAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AA468
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007FEF4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021148 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??0CAllUpViewService@@QEAA@XZ @ 0x180071F5C (--0CAllUpViewService@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAllUpViewService@@UIEdgeUiTouchInvocation@@UIAllUpViewInvoker@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAllUpViewService@@UIEdgeUiTouchInvocation@@UIAllUpViewInvoker@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800AA528 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800AA528.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CAllUpViewService_CreateInstance(
        IVirtualDesktopWindowMoveManager *pScheduler,
        const _GUID *ppv,
        void **a3)
{
  CAllUpViewService *v5; // rax
  __int64 v6; // rax
  CAllUpViewService *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CAllUpViewService> spService; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CVirtualDesktop> v14; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  spService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&spService);
  spService.ptr_ = 0LL;
  v5 = (CAllUpViewService *)operator new(0x48uLL, &std::nothrow);
  v13.buffer_ = v5;
  if ( v5 )
  {
    CAllUpViewService::CAllUpViewService(v5);
    v14.ptr_ = (CVirtualDesktop *)v6;
    v7 = (CAllUpViewService *)v6;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v6 + 56),
      pScheduler);
    if ( v7 )
      _InterlockedIncrement(&v7->refcount_);
    spService.ptr_ = v7;
    Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&v14);
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAllUpViewService,IEdgeUiTouchInvocation,IAllUpViewInvoker>>(
           spService.ptr_,
           &GUID_f36737f7_ff9b_4661_a1c9_82f572069857,
           a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Cu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
        v8);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Bu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&spService);
  return v9;
}
