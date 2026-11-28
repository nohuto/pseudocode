/*
 * XREFs of ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x18019DC40
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18019E148 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18019E3E8 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_CreateAndFillPopup(CActivationErrorPopup *this)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  unsigned __int16 v4; // r8
  wchar_t *pszStringData; // rsi
  unsigned int uiTitle; // edx
  HRESULT v7; // eax
  wchar_t *plen; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 hInstance; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spPopupFactory; // [rsp+88h] [rbp+38h] BYREF

  spPopupFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spPopupFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spPopupFactory.ptr_->SetOptions(spPopupFactory.ptr_, POPUP_OPTIONS_POST_QUIT_ON_DESTROY);
    if ( Instance >= 0 )
    {
      spPopup.ptr_ = 0LL;
      ptr = spPopupFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
      Instance = ptr->CreateSystemModalDialogPopup(ptr, &spPopup.ptr_);
      if ( Instance >= 0 )
      {
        pszStringData = 0LL;
        uiTitle = this->_pError->uiTitle;
        Instance = -2147467259;
        memset(&spszTitle, 0, sizeof(spszTitle));
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&CLSID_OpenControlPanel,
               uiTitle,
               v4,
               (const wchar_t **)&plen,
               &hInstance) )
        {
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &spszTitle,
                 plen,
                 hInstance);
          pszStringData = spszTitle._pszStringData;
          Instance = v7;
        }
        if ( Instance >= 0 )
        {
          Instance = spPopup.ptr_->put_Title(spPopup.ptr_, pszStringData);
          if ( Instance >= 0 )
          {
            Instance = CActivationErrorPopup::_SetDUIContentHelper(this, spPopup.ptr_);
            if ( Instance >= 0 )
            {
              Instance = CActivationErrorPopup::_SetPopupCommandsHelper(this, spPopup.ptr_);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                  (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spPopup,
                  (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spPopup);
                Instance = this->_spPopup.ptr_->Show(this->_spPopup.ptr_);
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupFactory);
  return (unsigned int)Instance;
}
