/*
 * XREFs of ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18031B19C
 * Callers:
 *     ?MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180319810 (-MonitorAdded@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x18031B608 (-_CreateFrames@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIFrameInteractionEvents@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameInteractionEvents@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D5780 (--$As@UIFrameInteractionEvents@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$As@UISwitchItemController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D57D0 (--$As@UISwitchItemController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV-$Co.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5934 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0F3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3098 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8A94 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApp.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F8C08 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB098 (-CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewC.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180189DFC (--$-4UIWICBitmapFlipRotator@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$_Add@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAJAEBUMonitorFrame@@PEA_K@Z @ 0x180317E78 (--$_Add@AEBUMonitorFrame@@@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonit.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x18031857C (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180318734 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x1803244A8 (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x18032522C (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrameForMonitor(CAllUpViewHost *this, IImmersiveMonitor *pMonitor)
{
  CloseButtonVisibility v4; // edi
  const _GUID *v5; // r8
  HRESULT Instance; // eax
  HRESULT v7; // ebx
  HRESULT v8; // eax
  IMultitaskingData *ptr; // rcx
  IVirtualDesktopThumbnailWindowFilter **v10; // rax
  const _GUID *v11; // r9
  HRESULT v12; // eax
  WeakReference::CWeakReference<CAllUpViewHost> *v13; // rbx
  const _GUID *v14; // r8
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  const _GUID *v19; // rdx
  unsigned __int64 *v20; // r8
  HRESULT v21; // eax
  IFrameLevelAnimationCoordinator *v22; // rcx
  IVirtualDesktopElementFactory *v23; // rcx
  const _GUID *v25; // [rsp+38h] [rbp-61h]
  SwitchItemElementFactoryCreateParams params[2]; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAllUpViewInvocationAnimationCoordinator; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory> spVirtualDesktopElementFactory; // [rsp+60h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItemController> spVirtualDesktopItemController; // [rsp+68h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IElementFactory> spSwitchElementFactory; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IFrameInteractionEvents> spFrameController; // [rsp+78h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemController> spSwitchItemController; // [rsp+80h] [rbp-19h] BYREF
  MonitorFrame newFrame; // [rsp+88h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewIconLoader> iconLoader; // [rsp+A8h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IObservableObjectArray> virtualDesktops; // [rsp+B0h] [rbp+17h] BYREF
  Geometry::CRect rcInit; // [rsp+B8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = (this->_flags & 1) + 1;
  this->_spMTVData.ptr_->GetVirtualDesktopItemCollection(this->_spMTVData.ptr_, &virtualDesktops);
  this->_spMTVData.ptr_->GetIconLoader(this->_spMTVData.ptr_, &iconLoader);
  spSwitchElementFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&spSwitchElementFactory);
  params[0].m_closeButtonVisibility = v4;
  Instance = CSwitchItemElementFactory_CreateInstance(
               params,
               iconLoader.ptr_,
               v5,
               (void **)&spSwitchElementFactory.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    spVirtualDesktopItemController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemController);
    v8 = this->_spController.ptr_->QueryInterface(
           this->_spController.ptr_,
           &GUID_bec207a4_ad29_4343_ab29_795547b768d4,
           (void **)&spVirtualDesktopItemController);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x327u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v8);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItemController);
      goto LABEL_39;
    }
    ptr = this->_spMTVData.ptr_;
    spVirtualDesktopElementFactory.ptr_ = 0LL;
    v10 = (IVirtualDesktopThumbnailWindowFilter **)ptr->GetVirtualDesktopThumbnailWindowFilter(
                                                     ptr,
                                                     (Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *)params);
    v7 = CVirtualDesktopItemElementFactory_CreateInstance(
           spVirtualDesktopItemController.ptr_,
           *v10,
           v4,
           v11,
           (void **)&spVirtualDesktopElementFactory.ptr_);
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *)params);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x32Eu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v7);
      goto LABEL_36;
    }
    spSwitchItemController.ptr_ = 0LL;
    v12 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<ISwitchItemController>(
            &this->_spController,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItemController> >)&spSwitchItemController);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x331u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v12);
LABEL_35:
      Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&spSwitchItemController);
LABEL_36:
      v23 = spVirtualDesktopElementFactory.ptr_;
      if ( spVirtualDesktopElementFactory.ptr_ )
      {
        spVirtualDesktopElementFactory.ptr_ = 0LL;
        v23->Release(v23);
      }
      goto LABEL_38;
    }
    v13 = this->_weakRef._spWeakRef.ptr_;
    spAllUpViewInvocationAnimationCoordinator.ptr_ = 0LL;
    *(_QWORD *)&params[0].m_closeButtonVisibility = v13;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)params);
    v15 = AllUpViewInvocationAnimationCoordinator_CreateInstance(
            v13,
            0LL,
            v14,
            (void **)&spAllUpViewInvocationAnimationCoordinator.ptr_);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x337u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)params);
    MonitorFrame::MonitorFrame(&newFrame, pMonitor);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&newFrame.spFrame);
    v16 = CMultitaskingViewFrame_CreateInstance(
            this->_allUpViewControlFlags,
            &this->_config,
            this->_spThumbnailDeviceManager.ptr_,
            spSwitchElementFactory.ptr_,
            spSwitchItemController.ptr_,
            spVirtualDesktopElementFactory.ptr_,
            spAllUpViewInvocationAnimationCoordinator.ptr_,
            v25,
            (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&newFrame.spFrame);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x342u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v16);
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(
      (Microsoft::WRL::ComPtr<IWICBitmapSource> *)&newFrame.spInvokeDismissAnimationCoordinator,
      (const Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> *)&spAllUpViewInvocationAnimationCoordinator);
    spFrameController.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IFrameInteractionEvents>(
            &this->_spController,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFrameInteractionEvents> >)&spFrameController);
    v7 = v17;
    if ( v17 >= 0 )
    {
      v17 = newFrame.spFrame.ptr_->SetFrameInteractionHandler(newFrame.spFrame.ptr_, spFrameController.ptr_);
      v7 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newFrame.spFilteredItemsByMonitor);
        v17 = SwitchItemFilteredCollection_CreateInstance(
                this->_spFilteredItems.ptr_,
                v19,
                (void **)&newFrame.spFilteredItemsByMonitor.ptr_);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v17 = newFrame.spFilteredItemsByMonitor.ptr_->SetMonitorFilter(
                  newFrame.spFilteredItemsByMonitor.ptr_,
                  this->_spMonitorManager.ptr_,
                  pMonitor);
          v7 = v17;
          if ( v17 >= 0 )
          {
            v17 = newFrame.spFrame.ptr_->SetSwitchItems(newFrame.spFrame.ptr_, newFrame.spFilteredItemsByMonitor.ptr_);
            v7 = v17;
            if ( v17 >= 0 )
            {
              v17 = newFrame.spFrame.ptr_->SetVirtualDesktopItems(newFrame.spFrame.ptr_, virtualDesktops.ptr_);
              v7 = v17;
              if ( v17 >= 0 )
              {
                *(_QWORD *)&rcInit.left = 0LL;
                *(_QWORD *)&rcInit.right = 0LL;
                v17 = newFrame.spMonitor.ptr_->GetWorkArea(newFrame.spMonitor.ptr_, &rcInit);
                v7 = v17;
                if ( v17 >= 0 )
                {
                  v17 = newFrame.spFrame.ptr_->CreateFrame(newFrame.spFrame.ptr_, &rcInit, (MultitaskingViewZOrder)2LL);
                  v7 = v17;
                  if ( v17 >= 0 )
                  {
                    v21 = CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_Add<MonitorFrame const &>(
                            &this->_rgFrames,
                            &newFrame,
                            v20);
                    v7 = v21;
                    if ( v21 < 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        0x354u,
                        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
                        v21);
                    goto LABEL_32;
                  }
                  v18 = 851;
                }
                else
                {
                  v18 = 850;
                }
              }
              else
              {
                v18 = 846;
              }
            }
            else
            {
              v18 = 844;
            }
          }
          else
          {
            v18 = 843;
          }
        }
        else
        {
          v18 = 842;
        }
      }
      else
      {
        v18 = 839;
      }
    }
    else
    {
      v18 = 838;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v17);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrameController);
LABEL_33:
    MonitorFrame::~MonitorFrame(&newFrame);
    v22 = spAllUpViewInvocationAnimationCoordinator.ptr_;
    if ( spAllUpViewInvocationAnimationCoordinator.ptr_ )
    {
      spAllUpViewInvocationAnimationCoordinator.ptr_ = 0LL;
      v22->Release(v22);
    }
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x324u,
    "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    Instance);
LABEL_39:
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&spSwitchElementFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&iconLoader);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&virtualDesktops);
  return (unsigned int)v7;
}
