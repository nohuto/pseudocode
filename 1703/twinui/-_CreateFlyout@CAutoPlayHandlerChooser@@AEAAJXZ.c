/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801DE194
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801DEC08 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAutoPlayHandlerChooser@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1801DAB28 (--$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801DABC4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1801DDDA0 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spPopupWindow; // rsi
  HRESULT (__fastcall *v6)(CAutoPlayHandlerChooser *, IPopupWindow *); // r8
  IPopupWindow *v7; // rbx
  Microsoft::WRL::ComPtr<IPopupEventHandler> *v8; // rax
  int v9; // eax
  IPopupEventHandler *v10; // rcx
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v12; // rax
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spPopupWindowFactory; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> result; // [rsp+60h] [rbp+18h] BYREF
  tagPOINT ptTopLeft; // [rsp+68h] [rbp+20h] BYREF

  spPopupWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spPopupWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &ptTopLeft);
    if ( Instance >= 0 )
    {
      Instance = spPopupWindowFactory.ptr_->SetOptions(spPopupWindowFactory.ptr_, POPUP_OPTIONS_POST_QUIT_ON_DESTROY);
      if ( Instance >= 0 )
      {
        ptr = spPopupWindowFactory.ptr_;
        p_spPopupWindow = &this->_spPopupWindow;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
        Instance = ptr->CreateExplicitlyPositionedFlyout(ptr, 0LL, &ptTopLeft, &this->_spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          v7 = p_spPopupWindow->ptr_;
          v8 = Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>(&result, this, v6);
          v9 = v7->put_DismissEvent(v7, v8->ptr_);
          v10 = result.ptr_;
          Instance = v9;
          if ( result.ptr_ )
          {
            result.ptr_ = 0LL;
            v10->Release(v10);
          }
          if ( Instance >= 0 )
          {
            Instance = p_spPopupWindow->ptr_->SetDUIContent(p_spPopupWindow->ptr_, this->_peRoot);
            if ( Instance >= 0 )
            {
              Root = DirectUI::Element::GetRoot(this->_peRoot);
              v12 = element_cast<DirectUI::HWNDElement>(Root);
              if ( v12 )
              {
                Instance = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v12, 0);
              }
              else
              {
                Instance = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowFactory);
  return (unsigned int)Instance;
}
