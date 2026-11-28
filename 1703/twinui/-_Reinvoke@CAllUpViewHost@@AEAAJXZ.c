/*
 * XREFs of ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x18031BD84
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x18031AA60 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180189DFC (--$-4UIWICBitmapFlipRotator@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180317788 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180318734 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180318888 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180319CD4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x18031BA1C (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x18031BC74 (-_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x18032522C (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 */

__int64 __fastcall CAllUpViewHost::_Reinvoke(CAllUpViewHost *this)
{
  int Instance; // ebx
  HWND ForegroundWindow; // r14
  MonitorFrame *parray; // rbx
  MonitorFrame *v5; // rdi
  IImmersiveMonitor *ptr; // rdx
  HRESULT v7; // eax
  MonitorFrame *v8; // r15
  Microsoft::WRL::ComPtr<IWICBitmapSource> *v9; // r12
  Microsoft::WRL::ComPtr<IWICBitmapSource> *p_spInvokeDismissAnimationCoordinator; // r15
  IFrameLevelAnimationCoordinator *v11; // rcx
  HRESULT v12; // eax
  IAppLayoutItem *v13; // rbx
  IDismissalAnimation *v14; // rdi
  const _GUID *v15; // r8
  int v16; // eax
  int v17; // eax
  IFrameLevelAnimationCoordinator *v18; // rcx
  HRESULT v19; // eax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  IFrameLevelAnimationCoordinator *v22; // rcx
  MonitorFrame activeFrame; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAnimationCoordinator; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IDismissalAnimation> spDismissalAnimation; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> spAnimatableFrame; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v29; // [rsp+98h] [rbp+58h] BYREF

  if ( this->_rgFrames._celem )
  {
    ForegroundWindow = GetForegroundWindow();
    parray = this->_rgFrames._parray;
    v5 = &parray[this->_rgFrames._celem];
    while ( parray != v5 )
    {
      if ( parray->spFrame.ptr_->IsSameWindow(parray->spFrame.ptr_, ForegroundWindow) )
        goto LABEL_12;
      ++parray;
    }
    ptr = this->_spInvokedMonitor.ptr_;
    memset(&activeFrame, 0, sizeof(activeFrame));
    if ( (int)CAllUpViewHost::_GetMonitorFrameForMonitor(this, ptr, &activeFrame) < 0 )
      MonitorFrame::operator=(&activeFrame, (const Microsoft::WRL::ComPtr<IAppLayout> *)this->_rgFrames._parray);
    v7 = activeFrame.spFrame.ptr_->SetActive(activeFrame.spFrame.ptr_);
    Instance = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x40Du,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v7);
      MonitorFrame::~MonitorFrame(&activeFrame);
      return (unsigned int)Instance;
    }
    MonitorFrame::~MonitorFrame(&activeFrame);
LABEL_12:
    spAnimationCoordinator.ptr_ = (IFrameLevelAnimationCoordinator *)this->_spThumbnailDeviceManager.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAnimationCoordinator);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      (DCompThumbnailHelpers::CDCompFactoryBatcher *)&activeFrame,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationCoordinator,
      &ANIMTEL_GUID_ALLUPVIEW_INVOKE,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spAnimationCoordinator);
    CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_rgFinishedDismissalAnimations);
    v8 = this->_rgFrames._parray;
    v9 = (Microsoft::WRL::ComPtr<IWICBitmapSource> *)&v8[this->_rgFrames._celem];
    if ( v8 == (MonitorFrame *)v9 )
    {
LABEL_27:
      v19 = CAllUpViewHost::_RegisterForBackEvents(this);
      Instance = v19;
      if ( v19 >= 0 )
      {
        this->_invocationState = Shown;
        Instance = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x429u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          v19);
      }
    }
    else
    {
      p_spInvokeDismissAnimationCoordinator = (Microsoft::WRL::ComPtr<IWICBitmapSource> *)&v8->spInvokeDismissAnimationCoordinator;
      while ( 1 )
      {
        spAnimatableFrame.ptr_ = 0LL;
        v11 = 0LL;
        spDismissalAnimation.ptr_ = 0LL;
        spAnimationCoordinator.ptr_ = 0LL;
        if ( p_spInvokeDismissAnimationCoordinator->ptr_ )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
          v12 = p_spInvokeDismissAnimationCoordinator->ptr_->QueryInterface(
                  p_spInvokeDismissAnimationCoordinator->ptr_,
                  &GUID_8171700c_a83e_42c8_bd49_a4b8b5603d7a,
                  (void **)&spDismissalAnimation.ptr_);
          if ( v12 >= 0 )
            spDismissalAnimation.ptr_->Cancel(spDismissalAnimation.ptr_);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x41Bu,
              "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
              v12);
          v11 = spAnimationCoordinator.ptr_;
        }
        if ( v11 )
        {
          spAnimationCoordinator.ptr_ = 0LL;
          v11->Release(v11);
        }
        v14 = spDismissalAnimation.ptr_;
        v29.ptr_ = (IAppLayoutItem *)this->_weakRef._spWeakRef.ptr_;
        v13 = v29.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v29);
        Instance = AllUpViewInvocationAnimationCoordinator_CreateInstance(
                     (WeakReference::IWeakReference *)v13,
                     v14,
                     v15,
                     (void **)&spAnimationCoordinator.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v29);
        if ( Instance < 0 )
          break;
        v16 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
                (Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *)&p_spInvokeDismissAnimationCoordinator[-2],
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> >)&spAnimatableFrame);
        Instance = v16;
        if ( v16 < 0 )
        {
          v20 = v16;
          v21 = 1058;
          goto LABEL_32;
        }
        v17 = spAnimatableFrame.ptr_->BeginAnimation(spAnimatableFrame.ptr_, spAnimationCoordinator.ptr_);
        Instance = v17;
        if ( v17 < 0 )
        {
          v20 = v17;
          v21 = 1059;
          goto LABEL_32;
        }
        Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(
          p_spInvokeDismissAnimationCoordinator,
          (const Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> *)&spAnimationCoordinator);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
        v18 = spAnimationCoordinator.ptr_;
        if ( spAnimationCoordinator.ptr_ )
        {
          spAnimationCoordinator.ptr_ = 0LL;
          v18->Release(v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
        p_spInvokeDismissAnimationCoordinator += 4;
        if ( &p_spInvokeDismissAnimationCoordinator[-3] == v9 )
          goto LABEL_27;
      }
      v20 = Instance;
      v21 = 1057;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v21,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissalAnimation);
      v22 = spAnimationCoordinator.ptr_;
      if ( spAnimationCoordinator.ptr_ )
      {
        spAnimationCoordinator.ptr_ = 0LL;
        v22->Release(v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&activeFrame);
  }
  else
  {
    Instance = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3F6u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      -2147023728);
  }
  return (unsigned int)Instance;
}
