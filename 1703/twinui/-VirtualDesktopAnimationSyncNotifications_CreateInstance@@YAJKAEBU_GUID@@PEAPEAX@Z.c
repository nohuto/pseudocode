/*
 * XREFs of ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800BE354
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800372E0 (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x1800BE4C0 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB2C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualDesktopAnimationSyncNotifications_CreateInstance(
        unsigned int taskPoolContext,
        const _GUID *ppv,
        Microsoft::WRL::FtmBase **a3)
{
  VirtualDesktopAnimationSyncNotifications *v5; // rax
  HRESULT CanCastTo; // ebx
  VirtualDesktopAnimationSyncNotifications *v7; // rax
  VirtualDesktopAnimationSyncNotifications *v8; // r10
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rcx
  const _GUID *v12; // r9
  VirtualDesktopAnimationSyncNotifications *ptr; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> spThis; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> v17; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v18; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&spThis);
  spThis.ptr_ = 0LL;
  v17.ptr_ = 0LL;
  v5 = (VirtualDesktopAnimationSyncNotifications *)operator new(0x60uLL, &std::nothrow);
  v18.buffer_ = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v18);
    Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v17);
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      -2147024882);
    goto LABEL_12;
  }
  VirtualDesktopAnimationSyncNotifications::VirtualDesktopAnimationSyncNotifications(v5);
  v17.ptr_ = v7;
  v7->m_taskPoolContext = taskPoolContext;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v7);
  spThis.ptr_ = v8;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v17);
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5c757a3f_6157_41b3_a760_926c0b131916, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *a3 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v10) || InlineIsEqualGUID(v11, &GUID_0ddaf2d8_c38f_4638_95fc_fb9c6ddae52f) )
    {
      *a3 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v12,
                    a3);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    (*a3)->AddRef(*a3);
  }
LABEL_10:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x96u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      CanCastTo);
LABEL_12:
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
