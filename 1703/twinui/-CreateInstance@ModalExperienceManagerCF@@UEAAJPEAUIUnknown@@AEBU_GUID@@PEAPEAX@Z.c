/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BEF20
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$ChainInterfaces@UIDesktopModalExperienceManager@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIApplicationFrameEventHandler@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@U?$InterfaceList@UIHolographicViewTransitionNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800458BC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x180077E4C (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180078400 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A7EAC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCWRLObje.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF130 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  ModalWindowExperienceManager *v7; // rax
  HRESULT CanCastTo; // ebx
  ModalWindowExperienceManager *v9; // rax
  ModalWindowExperienceManager *v10; // rdi
  signed __int64 rawValue; // rax
  signed __int64 v12; // rtt
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  bool *v15; // r9
  const _GUID *v16; // rdx
  void **v17; // r8
  bool *v18; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > > >,1,0> *v19; // r11
  ModalWindowExperienceManager *ptr; // rcx
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v21; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h]
  ModalWindowExperienceManager *v23; // [rsp+30h] [rbp-28h]
  ModalWindowExperienceManager *v24; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> modalWindowExperienceManager; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> v27; // [rsp+78h] [rbp+20h] BYREF

  v22 = -2LL;
  *ppvObject = 0LL;
  if ( pUnkOuter )
    return 2147746064LL;
  modalWindowExperienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
  modalWindowExperienceManager.ptr_ = 0LL;
  v27.ptr_ = 0LL;
  v7 = (ModalWindowExperienceManager *)operator new(0x1C0uLL, &std::nothrow);
  v21.buffer_ = v7;
  v23 = v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v21);
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v27);
    CanCastTo = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAFDu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      CanCastTo);
    goto LABEL_25;
  }
  v24 = v7;
  ModalWindowExperienceManager::ModalWindowExperienceManager(v7);
  v10 = v9;
  v27.ptr_ = v9;
  v21.buffer_ = 0LL;
  CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                v9,
                L"Windows.Internal.ShellExperience.ModalWindow",
                &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v21);
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v27);
    goto LABEL_7;
  }
  if ( v10 )
  {
    rawValue = v10->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v12 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v10->refCount_, rawValue + 1, rawValue);
        if ( v12 != rawValue )
          continue;
      }
      goto LABEL_15;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
  }
LABEL_15:
  modalWindowExperienceManager.ptr_ = v10;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v27);
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    ptr = modalWindowExperienceManager.ptr_;
    *ppvObject = modalWindowExperienceManager.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_25;
  }
  if ( InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *ppvObject = modalWindowExperienceManager.ptr_;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
                  &modalWindowExperienceManager.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > > > >,1,1>,
                  riid,
                  ppvObject,
                  v15);
    if ( CanCastTo < 0 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,1,0>::CanCastTo(
                    v19 + 1,
                    v16,
                    v17,
                    v18);
    if ( CanCastTo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAFEu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        CanCastTo);
      goto LABEL_25;
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
LABEL_25:
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
  return (unsigned int)CanCastTo;
}
