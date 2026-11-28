/*
 * XREFs of ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F830
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x18007E780 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18009F928 (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F970 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall InputTracker_CreateInstance(const _GUID *ppv, void **riid)
{
  InputTracker *v3; // rax
  InputTracker *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  void (__fastcall *v6)(); // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<InputTracker> spThis; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<InputTracker> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&spThis);
  spThis.ptr_ = 0LL;
  v13.ptr_ = 0LL;
  v3 = (InputTracker *)operator new(0x20uLL, &std::nothrow);
  v14.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->__vftable = (InputTracker_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputTracker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    v4->m_trackingInputType = None;
    v4->m_lastCommitedInputType = None;
    v4->__vftable = (InputTracker_vtbl *)InputTracker::`vftable';
    v6 = InputTracker::`vftable'[1];
    v4->m_trackingView.ptr_ = 0LL;
    v13.ptr_ = v4;
    ((void (__fastcall *)(InputTracker *))v6)(v4);
    spThis.ptr_ = v4;
    Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v13);
    QueryInterface = spThis.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spThis.ptr_,
                    &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                    riid);
    else
      Interface = QueryInterface(spThis.ptr_, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, riid);
    v9 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x37u,
        "shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp",
        Interface);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v13);
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x36u,
      "shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&spThis);
  return v9;
}
