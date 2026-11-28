/*
 * XREFs of CreateInAppSettingsPopup @ 0x1803E06AC
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803E0554 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInAppSettingsPopup(
        HWND__ *relativeWindow,
        const wchar_t *title,
        IPopupBase *ppHostWindow,
        IPopupWindow **a4)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  IPopupWindow *v9; // rax
  Microsoft::WRL::ComPtr<IPopupWindow> popup; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> charmWindowFactory; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  popup.ptr_ = 0LL;
  charmWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&charmWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&charmWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = charmWindowFactory.ptr_->SetOptions(charmWindowFactory.ptr_, POPUP_OPTIONS_DONT_LAYER_CONTENT);
    if ( Instance >= 0 )
    {
      ptr = charmWindowFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popup);
      Instance = ptr->CreateDockedCharmWindow(ptr, relativeWindow, CHARMS_SIZE_NARROW, &popup.ptr_);
      if ( Instance >= 0 )
      {
        if ( title )
          popup.ptr_->put_Title(popup.ptr_, title);
        popup.ptr_->SetPreviousPopup(popup.ptr_, 0LL);
        v9 = popup.ptr_;
        popup.ptr_ = 0LL;
        *a4 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&charmWindowFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popup);
  return (unsigned int)Instance;
}
