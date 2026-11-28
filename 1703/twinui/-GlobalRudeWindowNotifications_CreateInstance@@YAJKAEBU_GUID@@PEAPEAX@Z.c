/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800BE10C
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180052CC0 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18007A528 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800BE28C (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(
        int taskPoolContext,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppv)
{
  GlobalRudeWindowNotifications *v6; // rax
  HRESULT CanCastTo; // ebx
  AppResizeView *v8; // rax
  GlobalRudeWindowNotifications *v9; // r10
  const _GUID *v10; // rcx
  __int64 v11; // r8
  GlobalRudeWindowNotifications *ptr; // rcx
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  GlobalRudeWindowNotifications *v16; // [rsp+30h] [rbp-10h]
  GlobalRudeWindowNotifications *v17; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> spThis; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<AppResizeView> v20; // [rsp+78h] [rbp+38h] BYREF

  v15 = -2LL;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeView> *)&spThis);
  spThis.ptr_ = 0LL;
  v20.ptr_ = 0LL;
  v6 = (GlobalRudeWindowNotifications *)operator new(0x68uLL, &std::nothrow);
  v14.buffer_ = v6;
  v16 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v20);
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      -2147024882);
    goto LABEL_14;
  }
  v17 = v6;
  GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v6);
  v20.ptr_ = v8;
  v8->m_layoutEnv.rcWorkArea.top = taskPoolContext;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v8);
  spThis.ptr_ = v9;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v20);
  *ppv = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v10, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
    {
      *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    }
    else
    {
      if ( !InlineIsEqualGUID(riid, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), riid, ppv);
        if ( CanCastTo < 0 )
          goto LABEL_12;
        goto LABEL_10;
      }
      *ppv = (Microsoft::WRL::FtmBase *)v11;
    }
    CanCastTo = 0;
LABEL_10:
    (*ppv)->AddRef(*ppv);
    goto LABEL_12;
  }
  ptr = spThis.ptr_;
  *ppv = (Microsoft::WRL::FtmBase *)spThis.ptr_;
  ptr->AddRef(ptr);
  CanCastTo = 0;
LABEL_12:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      CanCastTo);
LABEL_14:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeView> *)&spThis);
  return (unsigned int)CanCastTo;
}
