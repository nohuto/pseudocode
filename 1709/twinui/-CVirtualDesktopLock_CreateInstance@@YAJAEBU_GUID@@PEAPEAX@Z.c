/*
 * XREFs of ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC9D4
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B10 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall CVirtualDesktopLock_CreateInstance(const _GUID *ppv, CVirtualDesktopLock **riid)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const _GUID *v6; // rcx
  CVirtualDesktopLock *v7; // rcx
  HRESULT v8; // ebx
  CVirtualDesktopLock *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<CVirtualDesktopLock> spThis; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> v14; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  spThis.ptr_ = 0LL;
  v3 = operator new(0x18uLL, &std::nothrow);
  v13.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopLock>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    *(_QWORD *)v4 = CVirtualDesktopLock::`vftable';
    InitializeSRWLock((PSRWLOCK)v4 + 2);
    v14.ptr_ = (VirtualDesktopSwitchAnimator *)v4;
    _InterlockedIncrement(v4 + 3);
    spThis.ptr_ = (CVirtualDesktopLock *)v13.buffer_;
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v14);
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_6f0436fc_29bf_4c71_b476_87fbdcf1e75a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *riid = spThis.ptr_;
      ptr->AddRef(ptr);
      v8 = 0;
    }
    else if ( InlineIsEqualGUID(v6, v6) )
    {
      v7 = spThis.ptr_;
      v8 = 0;
      *riid = spThis.ptr_;
      v7->AddRef(v7);
    }
    else
    {
      v8 = -2147467262;
    }
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x29u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoplock.cpp",
        v8);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoplock.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&spThis);
  return (unsigned int)v8;
}
