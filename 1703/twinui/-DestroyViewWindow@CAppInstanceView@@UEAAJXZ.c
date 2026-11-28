/*
 * XREFs of ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x18037E990
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x18037C690 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x180387EF0 (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::DestroyViewWindow(CAppInstanceView *this)
{
  HRESULT Service; // eax
  IUnknown *obj; // rcx
  HWND celem; // rcx
  Microsoft::WRL::ComPtr<ITouchViewController> spTouchView; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_wpItemDeselectedSink.ptr_ )
  {
    spTouchView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTouchView);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1]._taskCompletionCategory,
                (const GUID *const)&SID_TouchViewController,
                &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                (void **)&spTouchView.ptr_);
    ((void (__fastcall *)(IWeakReference *, bool))this->_wpItemDeselectedSink.ptr_->__vftable[3].Release)(
      this->_wpItemDeselectedSink.ptr_,
      Service < 0);
    IUnknown_SetSite(this->_wpItemDeselectedSink.ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTouchView);
  }
  obj = (IUnknown *)this->m_shEvtCoreApplicationCreation._obj;
  if ( obj )
    IUnknown_SetSite(obj, 0LL);
  celem = (HWND)this->_itemIdsSelected._celem;
  if ( celem )
  {
    DestroyWindow(celem);
    this->_itemIdsSelected._celem = 0LL;
  }
  CAppInstanceView::_OnApplicationActivationComplete(
    (CAppInstanceView *)((char *)this - 32),
    SBFDD_CANCEL_PENDING_FOCUS,
    0LL);
  return 0LL;
}
