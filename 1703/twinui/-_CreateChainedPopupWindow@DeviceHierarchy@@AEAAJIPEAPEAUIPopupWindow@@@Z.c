/*
 * XREFs of ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x1804F402C
 * Callers:
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1804F4A70 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DeviceHierarchy::_CreateChainedPopupWindow(
        DeviceHierarchy *this,
        unsigned int ppWindow,
        IPopupWindow **nResTitle)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spCharmWindowFactory; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szTitle[256]; // [rsp+40h] [rbp-C0h] BYREF

  *nResTitle = 0LL;
  spCharmWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spCharmWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    spPopupWindow.ptr_ = 0LL;
    ptr = spCharmWindowFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
    Instance = ptr->CreateCharmWindow(ptr, CHARMS_SIZE_NARROW, &spPopupWindow.ptr_);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2535u, szTitle, 255) - 1) <= 0xFE )
      {
        Instance = spPopupWindow.ptr_->put_Title(spPopupWindow.ptr_, szTitle);
        if ( Instance >= 0 )
        {
          Instance = spPopupWindow.ptr_->SetPreviousPopup(spPopupWindow.ptr_, this->_spPopupWindow.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spPopupWindow);
            Instance = 0;
            *nResTitle = spPopupWindow.ptr_;
          }
        }
      }
      else
      {
        Instance = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmWindowFactory);
  return (unsigned int)Instance;
}
