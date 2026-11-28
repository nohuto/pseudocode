/*
 * XREFs of ?_OnWindowPosChanged@CMultitaskingViewFrame@@AEAAXXZ @ 0x1800D7378
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321158 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321194 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 */

void __fastcall CMultitaskingViewFrame::_OnWindowPosChanged(CMultitaskingViewFrame *this)
{
  HWND__ *hwnd; // rcx
  Geometry::CRect *v3; // rdx
  HWND__ *v4; // rcx
  IMultitaskingViewElement *ptr; // rcx
  HRESULT v6; // eax
  IVirtualDesktopBarElement *v7; // rcx
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> spVirtualDesktopBarElement; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IFrameElement> spFrameElement; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcWindow; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcClient; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  hwnd = this->_hwnd;
  rcWindow = 0LL;
  GetWindowRect(hwnd, &rcWindow);
  if ( !Geometry::operator==(&rcWindow, &this->_rcWindowPos) )
  {
    v4 = this->_hwnd;
    *(_QWORD *)&rcClient.left = 0LL;
    *(_QWORD *)&rcClient.right = 0LL;
    *v3 = rcWindow;
    GetClientRect(v4, &rcClient);
    ptr = this->_spRootElement.ptr_;
    if ( ptr )
    {
      ptr->SetPosition(ptr, &rcClient);
      spFrameElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(
        &this->_spRootElement,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFrameElement> >)&spFrameElement);
      spFrameElement.ptr_->RefreshBackground(spFrameElement.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrameElement);
    }
    spVirtualDesktopBarElement.ptr_ = 0LL;
    if ( this->_spVirtualDesktopContainer.ptr_ )
    {
      v6 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
             (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)&this->_spVirtualDesktopContainer,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> >)&spVirtualDesktopBarElement);
      if ( v6 >= 0 )
        spVirtualDesktopBarElement.ptr_->FrameRectChanged(spVirtualDesktopBarElement.ptr_, &rcWindow);
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x34Du, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v6);
      v7 = spVirtualDesktopBarElement.ptr_;
      if ( spVirtualDesktopBarElement.ptr_ )
      {
        spVirtualDesktopBarElement.ptr_ = 0LL;
        v7->Release(v7);
      }
    }
  }
}
