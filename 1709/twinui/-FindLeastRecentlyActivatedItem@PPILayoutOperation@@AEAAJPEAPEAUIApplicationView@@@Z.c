/*
 * XREFs of ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18042C338
 * Callers:
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18042C734 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PPILayoutOperation::FindLeastRecentlyActivatedItem(
        PPILayoutOperation *this,
        IApplicationView **ppView)
{
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  IApplicationView *v7; // rdi
  IApplicationView *pView; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> currentView; // [rsp+20h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> itemEnum; // [rsp+28h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 currentTimestamp; // [rsp+38h] [rbp-11h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+40h] [rbp-9h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  *ppView = 0LL;
  ptr = this->_spAppLayoutNew.ptr_;
  itemEnum.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
  v4 = ptr->GetItemEnum(ptr, &itemEnum.ptr_);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    currentView.ptr_ = 0LL;
    while ( itemEnum.ptr_->GetNextItem(itemEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
    {
      pView = aleItem.pView;
      view.ptr_ = aleItem.pView;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
      if ( pView->GetLastActivationTimestamp(pView, &currentTimestamp) >= 0 && (!v7 || currentTimestamp < v6) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&currentView,
          (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&view);
        v6 = currentTimestamp;
        v7 = currentView.ptr_;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    }
    if ( v7 )
    {
      currentView.ptr_ = 0LL;
      *ppView = v7;
    }
    v5 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentView);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF6u,
      "shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemEnum);
  return v5;
}
