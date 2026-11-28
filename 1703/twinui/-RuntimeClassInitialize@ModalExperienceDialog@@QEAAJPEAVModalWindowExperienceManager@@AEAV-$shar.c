/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18030619C
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEBQEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802FEFF4 (--$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF130 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@Z @ 0x1802FE600 (--$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802FEAC4 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64___lambda_dc95fb1458020b0fa316c01dfe6c8c73___ @ 0x1802FEFDC (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x180301740 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180306094 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(
        ModalExperienceDialog *this,
        ModalWindowExperienceManager *pManager,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *viewInfo,
        ModalExperienceDialogConfigFlags configFlags)
{
  ModalWindowExperienceManager *v6; // r10
  signed __int64 rawValue; // rax
  signed __int64 v9; // rtt
  wil::ReportingKind v10; // edx
  bool v11; // cl
  unsigned __int64 v12; // r8
  HRESULT v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClient> *p_m_popupClient; // r14
  Microsoft::WRL::WeakRef *v18; // rax
  HRESULT v19; // eax
  IWeakReference *v20; // rcx
  Windows::Internal::Shell::Popups::IPopupClientStatics *v21; // rsi
  HRESULT refreshed; // eax
  unsigned int v23; // edx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *> *v24; // rcx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *> *v25; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *> > propertyChangedCallback; // [rsp+28h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> popupClientStatics; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> > factory; // [rsp+38h] [rbp-29h] BYREF
  ModalExperienceDialog::RuntimeClassInitialize::__l5::<lambda_dc95fb1458020b0fa316c01dfe6c8c73> v30; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> v31; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v32; // [rsp+58h] [rbp-9h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v33 = -2LL;
  v6 = pManager;
  if ( *(ModalWindowExperienceManager **)this->gap68 != pManager )
  {
    if ( pManager )
    {
      rawValue = pManager->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        if ( (_DWORD)rawValue != 0x7FFFFFFF )
        {
          v9 = rawValue;
          rawValue = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&pManager->refCount_,
                       rawValue + 1,
                       rawValue);
          if ( v9 != rawValue )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
    }
LABEL_9:
    v31.ptr_ = *(ModalWindowExperienceManager **)this->gap68;
    *(_QWORD *)this->gap68 = v6;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v31);
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    (std::shared_ptr<NotesManager::ViewInfo> *)&this->gap68[8],
    viewInfo);
  LOBYTE(v10) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v11, v10, v12);
  this->m_configFlags = configFlags;
  if ( (configFlags & 2) != 0 )
    this->m_dialogSuppressionFlags |= 1u;
  factory.ptr_ = 0LL;
  v34.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v34,
    RuntimeClass_Windows_Internal_Shell_Popups_PopupClient,
    0x2Au,
    0x29u);
  v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
          v34.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> >)&factory);
  v14 = v13;
  v34.hstr_ = 0LL;
  if ( v13 < 0 )
  {
    v15 = 2388;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v13);
    goto LABEL_37;
  }
  ptr = factory.ptr_;
  p_m_popupClient = &this->m_popupClient;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_popupClient);
  v13 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClient> *))ptr->ptr_[7].__vftable)(
          ptr,
          LODWORD(viewInfo->_Ptr->_imagePath._Myres),
          &this->m_popupClient);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 2390;
    goto LABEL_18;
  }
  v13 = p_m_popupClient->ptr_->NotifyPopupShowing(p_m_popupClient->ptr_);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 2394;
    goto LABEL_18;
  }
  propertyChangedCallback.ptr_ = 0LL;
  v32.ptr_ = (Microsoft::WRL::WeakRef *)&propertyChangedCallback;
  v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
  v19 = Microsoft::WRL::AsWeak<ModalExperienceDialog>(this, v18);
  v14 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95Du,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v19);
LABEL_32:
    v24 = propertyChangedCallback.ptr_;
    if ( propertyChangedCallback.ptr_ )
    {
      propertyChangedCallback.ptr_ = 0LL;
      v24->Release(v24);
    }
    goto LABEL_37;
  }
  v30.__this = this;
  v30.weakThis.ptr_ = (IWeakReference *)propertyChangedCallback.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v30.weakThis);
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64___lambda_dc95fb1458020b0fa316c01dfe6c8c73___(
    (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *> > *)&popupClientStatics,
    &v30);
  v20 = v30.weakThis.ptr_;
  if ( v30.weakThis.ptr_ )
  {
    v30.weakThis.ptr_ = 0LL;
    v20->Release(v20);
  }
  v21 = popupClientStatics.ptr_;
  if ( !popupClientStatics.ptr_ )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x976u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147024882);
    goto LABEL_30;
  }
  refreshed = p_m_popupClient->ptr_->add_PropertyChanged(
                p_m_popupClient->ptr_,
                (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *> *)popupClientStatics.ptr_,
                &this->m_popupClientEventToken);
  v14 = refreshed;
  if ( refreshed < 0 )
  {
    v23 = 2424;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      refreshed);
LABEL_30:
    if ( v21 )
    {
      popupClientStatics.ptr_ = 0LL;
      v21->Release(v21);
    }
    goto LABEL_32;
  }
  refreshed = ModalExperienceDialog::RefreshModalState(this);
  v14 = refreshed;
  if ( refreshed < 0 )
  {
    v23 = 2427;
    goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
    (Microsoft::WRL::ComPtr<ModalExperienceDialog> *)&viewInfo->_Ptr->_appName._Bx._Alias[8],
    this);
  popupClientStatics.ptr_ = 0LL;
  v21->Release(v21);
  v25 = propertyChangedCallback.ptr_;
  if ( propertyChangedCallback.ptr_ )
  {
    propertyChangedCallback.ptr_ = 0LL;
    v25->Release(v25);
  }
  v14 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v14;
}
