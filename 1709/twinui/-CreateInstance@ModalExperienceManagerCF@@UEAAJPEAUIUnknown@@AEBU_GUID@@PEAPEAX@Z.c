/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE420
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x180047080 (-AddRef@CShellExperienceDispatcher@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18006B7A4 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x18006B8A8 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE564 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015CA90 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspect.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  ModalWindowExperienceManager *v6; // rax
  ModalWindowExperienceManager *v7; // rax
  ModalWindowExperienceManager *v8; // rbx
  HRESULT CanCastTo; // edi
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt
  __int64 v12; // r8
  ModalWindowExperienceManager *ptr; // rcx
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> *); // rax
  bool *v16; // r9
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v17; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> modalWindowExperienceManager; // [rsp+78h] [rbp+20h] BYREF

  v19 = -2LL;
  *ppvObject = 0LL;
  if ( !pUnkOuter )
  {
    modalWindowExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
    modalWindowExperienceManager.ptr_ = 0LL;
    v6 = (ModalWindowExperienceManager *)operator new(0x1F0uLL, &std::nothrow);
    v17.buffer_ = v6;
    if ( v6 )
    {
      ModalWindowExperienceManager::ModalWindowExperienceManager(v6);
      v8 = v7;
      v18.ptr_ = v7;
      v17.buffer_ = 0LL;
      CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                    v7,
                    L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
                    &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
      if ( CanCastTo >= 0 )
      {
        if ( v8 )
        {
          rawValue = v8->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            v11 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v8->refCount_, rawValue + 1, rawValue);
            if ( v11 == rawValue )
              goto LABEL_8;
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
        }
LABEL_8:
        modalWindowExperienceManager.ptr_ = v8;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
        *ppvObject = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          ptr = modalWindowExperienceManager.ptr_;
          *ppvObject = modalWindowExperienceManager.ptr_;
          AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> *))ptr->AddRef;
          if ( AddRef == CShellExperienceDispatcher::AddRef )
            CShellExperienceDispatcher::AddRef(ptr);
          else
            ((void (__fastcall *)(ModalWindowExperienceManager *, __int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase> *), __int64))AddRef)(
              ptr,
              CShellExperienceDispatcher::AddRef,
              v12);
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                        modalWindowExperienceManager.ptr_,
                        riid,
                        ppvObject,
                        v16);
          if ( CanCastTo < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0xB56u,
              "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              CanCastTo);
          else
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
        }
        goto LABEL_12;
      }
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v17);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v17);
      CanCastTo = -2147024882;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB55u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      CanCastTo);
LABEL_12:
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
    return (unsigned int)CanCastTo;
  }
  return 2147746064LL;
}
