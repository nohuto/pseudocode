/*
 * XREFs of ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x1800D3F90
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800DB810 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3D0C (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D5D20 (-LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D6330 (-RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4D34 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::DestroyFrame(CMultitaskingViewFrame *this)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r14
  CMultitaskingViewFrameElement **p_spRootElement; // rsi
  CMultitaskingViewFrameElement *ptr; // rcx
  void (*LostCapture)(void); // rax
  void (*RemoveAllDescendants)(void); // rax
  IVirtualDesktopElementFactory *v7; // rcx
  HWND__ *hwnd; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v10; // rcx
  Microsoft::WRL::ComPtr<IDCompBatcher> spBatcher; // [rsp+30h] [rbp-48h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+48h] [rbp-30h] BYREF

  p_spThumbnailFactory = &this->_spThumbnailFactory;
  spBatcher.ptr_ = this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spBatcher);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&batch, &spBatcher, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&spBatcher);
  p_spRootElement = (CMultitaskingViewFrameElement **)&this->_spRootElement;
  ptr = (CMultitaskingViewFrameElement *)this->_spRootElement.ptr_;
  if ( ptr )
  {
    LostCapture = (void (*)(void))ptr->LostCapture;
    if ( (char *)LostCapture == (char *)CMultitaskingViewFrameElement::LostCapture )
      CMultitaskingViewFrameElement::LostCapture(ptr);
    else
      LostCapture();
    RemoveAllDescendants = (void (*)(void))(*p_spRootElement)->RemoveAllDescendants;
    if ( (char *)RemoveAllDescendants == (char *)CMultitaskingViewFrameElement::RemoveAllDescendants )
      CMultitaskingViewFrameElement::RemoveAllDescendants(*p_spRootElement);
    else
      RemoveAllDescendants();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_frameEvents);
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&this->_frameEvents._spFrameSource);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spRootElement);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spSwitchItems);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spVirtualDesktops);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDeviceMgr);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(p_spThumbnailFactory);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(&this->_spSwitchElementFactory);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_spSwitchItemController);
  v7 = this->_spVirtualDesktopElementFactory.ptr_;
  if ( v7 )
  {
    this->_spVirtualDesktopElementFactory.ptr_ = 0LL;
    v7->Release(v7);
  }
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    RemovePropW(hwnd, L"NonRudeHWND");
    DestroyWindow(this->_hwnd);
  }
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       (wil::details::static_lazy<WindowManagementLogging> *)hwnd,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    TlgWrite(v10, asc_180569697, 0LL, 0LL, 2u, &pData);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
