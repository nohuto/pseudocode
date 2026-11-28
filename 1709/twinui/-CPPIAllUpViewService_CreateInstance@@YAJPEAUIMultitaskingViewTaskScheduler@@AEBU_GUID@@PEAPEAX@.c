/*
 * XREFs of ?CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAD98
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007FEF4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPPIAllUpViewService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AAEBC (-InternalRelease@-$ComPtr@VCPPIAllUpViewService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIPPIAllUpViewService@@UIPPIAllUpViewInvoker@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIPPIAllUpViewService@@UIPPIAllUpViewInvoker@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAEE8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800AAEE8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CPPIAllUpViewService_CreateInstance(
        IVirtualDesktopWindowMoveManager *pScheduler,
        const _GUID *ppv,
        void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CPPIAllUpViewService> spService; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CPPIAllUpViewService> v14; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  spService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CPPIAllUpViewService>::InternalRelease(&spService);
  spService.ptr_ = 0LL;
  v5 = operator new(0x40uLL, &std::nothrow);
  v13.buffer_ = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *v5 = CWRLObjectWithSite::`vftable';
    v5[2] = 0LL;
    *v5 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::`vftable';
    v5[3] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::`vftable'{for `IPPIAllUpViewService'};
    v5[4] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPPIAllUpViewInvoker>'};
    *((_DWORD *)v5 + 11) = 1;
    if ( v7 )
      v7->IncrementObjectCount(v7);
    v14.ptr_ = (CPPIAllUpViewService *)v6;
    *v6 = CPPIAllUpViewService::`vftable';
    v6[3] = CPPIAllUpViewService::`vftable'{for `IPPIAllUpViewService'};
    v6[4] = CPPIAllUpViewService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPPIAllUpViewInvoker>'};
    v6[6] = 0LL;
    v6[7] = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)v6 + 6,
      pScheduler);
    _InterlockedIncrement((volatile signed __int32 *)v6 + 11);
    spService.ptr_ = (CPPIAllUpViewService *)v13.buffer_;
    Microsoft::WRL::ComPtr<CPPIAllUpViewService>::InternalRelease(&v14);
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IPPIAllUpViewService,IPPIAllUpViewInvoker>>(
           spService.ptr_,
           &GUID_6df90204_2291_4c35_98cd_722f8a0cad7e,
           a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x53u,
        "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
        v8);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x52u,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<CPPIAllUpViewService>::InternalRelease(&spService);
  return v9;
}
