/*
 * XREFs of ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1800B26D0
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1FA0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2134 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Initialize(DragViewEventSource *this, IAppLayoutItem *pHandler)
{
  Microsoft::WRL::FtmBase **p_spTracker; // rbx
  DragViewTracker *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  IDragViewEventHandler *v10; // rcx
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IApplicationViewTransferContextStatics> applicationViewTransferContextStatics; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v15 = -2LL;
  p_spTracker = (Microsoft::WRL::FtmBase **)&this->_spTracker;
  ptr = (DragViewTracker *)this->_spTracker.ptr_;
  if ( ptr )
  {
    *p_spTracker = 0LL;
    ptr->Release(ptr);
  }
  Instance = DragViewTracker_CreateInstance(ptr, p_spTracker);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x128u,
      "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      Instance);
    return v7;
  }
  applicationViewTransferContextStatics.ptr_ = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_UI_ViewManagement_ApplicationViewTransferContext,
    0x39u,
    0x38u);
  hstr = v16.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationViewTransferContextStatics);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_15a89d92_dd79_4b0b_bc47_d5f195f14661,
                        &applicationViewTransferContextStatics);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v12 = 300;
  }
  else
  {
    ActivationFactory = applicationViewTransferContextStatics.ptr_->get_DataPackageFormatId(
                          applicationViewTransferContextStatics.ptr_,
                          &this->_acceptedFormat);
    v7 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( (IAppLayoutItem *)this->_spHandler.ptr_ != pHandler )
      {
        v14.ptr_ = pHandler;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
        v10 = this->_spHandler.ptr_;
        this->_spHandler.ptr_ = (IDragViewEventHandler *)pHandler;
        if ( v10 )
          v10->Release(v10);
      }
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 304;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    ActivationFactory);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&applicationViewTransferContextStatics);
  return v7;
}
