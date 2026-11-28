/*
 * XREFs of ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D654
 * Callers:
 *     ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x18007B0C0 (-RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18009DCF0 (-InternalRelease@-$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ScreenManager@@QEAA@XZ @ 0x18009E8EC (--0ScreenManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIScreenManagerTestHook@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185D10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180185D10.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 */

__int64 __fastcall ScreenManager_CreateInstance(const _GUID *ppv, void **riid)
{
  ScreenManager *v3; // rax
  HRESULT CanCastTo; // ebx
  ScreenManager *v5; // rax
  ScreenManager *v6; // r10
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  void *v11; // r8
  __int64 v12; // r8
  _GUID *v13; // r9
  ScreenManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<ScreenManager> screen; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ScreenManager> v18; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v19; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  screen.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&screen);
  screen.ptr_ = 0LL;
  v18.ptr_ = 0LL;
  v3 = (ScreenManager *)operator new(0x150uLL, &std::nothrow);
  v19.buffer_ = v3;
  if ( v3 )
  {
    ScreenManager::ScreenManager(v3);
    v18.ptr_ = v5;
    v6 = v5;
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5);
    screen.ptr_ = v6;
    Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&v18);
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_d14291a4_8dc6_4788_b850_8b00ca5c80e0, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = screen.ptr_;
      *riid = screen.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
      goto LABEL_19;
    }
    if ( InlineIsEqualGUID(v7, v8) )
    {
      *riid = screen.ptr_;
    }
    else
    {
      if ( !InlineIsEqualGUID(v9, &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473) )
      {
        if ( InlineIsEqualGUID(v10, &GUID_b07acdd8_280b_4fe2_b920_95f945832a24) )
        {
          *riid = (void *)v12;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IScreenManagerTestHook,Microsoft::WRL::Details::Nil> >,1,0> *)(v12 + 8),
                        v13,
                        riid,
                        (bool *)v13);
        }
        if ( CanCastTo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x14Fu,
            "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
            CanCastTo);
          goto LABEL_19;
        }
        goto LABEL_15;
      }
      *riid = v11;
    }
    CanCastTo = 0;
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
    goto LABEL_19;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v19);
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&v18);
  CanCastTo = -2147024882;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x14Eu,
    "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    -2147024882);
LABEL_19:
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&screen);
  return (unsigned int)CanCastTo;
}
