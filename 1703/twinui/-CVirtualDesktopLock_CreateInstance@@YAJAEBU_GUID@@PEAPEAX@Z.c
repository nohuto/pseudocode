/*
 * XREFs of ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C2464
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180076848 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall CVirtualDesktopLock_CreateInstance(const _GUID *ppv, CVirtualDesktopLock **riid)
{
  CVirtualDesktopLock *v3; // rax
  CVirtualDesktopLock *v4; // rbx
  HRESULT v5; // ebx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  const _GUID *v7; // rcx
  CVirtualDesktopLock *v8; // rcx
  CVirtualDesktopLock *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<CVirtualDesktopLock> spThis; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  spThis.ptr_ = 0LL;
  v13.ptr_ = 0LL;
  v3 = (CVirtualDesktopLock *)operator new(0x18uLL, &std::nothrow);
  v14.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->__vftable = (CVirtualDesktopLock_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopLock,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v4->__vftable = (CVirtualDesktopLock_vtbl *)CVirtualDesktopLock::`vftable';
    InitializeSRWLock(&v4->_srwLock.SRWLock_);
    v13.ptr_ = (VirtualDesktopSwitchAnimator *)v4;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
    spThis.ptr_ = v4;
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v13);
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_6f0436fc_29bf_4c71_b476_87fbdcf1e75a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *riid = spThis.ptr_;
      ptr->AddRef(ptr);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v7, v7) )
    {
      v8 = spThis.ptr_;
      v5 = 0;
      *riid = spThis.ptr_;
      v8->AddRef(v8);
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x29u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoplock.cpp",
        v5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v13);
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoplock.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  return (unsigned int)v5;
}
