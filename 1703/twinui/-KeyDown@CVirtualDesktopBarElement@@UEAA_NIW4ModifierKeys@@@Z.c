/*
 * XREFs of ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18032E350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800FCA18 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x18032D1F0 (-SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z.c)
 */

bool __fastcall CVirtualDesktopBarElement::KeyDown(CVirtualDesktopBarElement *this, __int64 vk, __int64 modifiers)
{
  int v4; // edi
  bool v5; // si
  int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // edi
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v10; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v12; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spDesktopContainerElement; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNewFocus; // [rsp+68h] [rbp+20h] BYREF

  v4 = vk;
  v5 = this->_spChildFocus.ptr_->KeyDown(this->_spChildFocus.ptr_, vk, (ModifierKeys)modifiers);
  if ( !v5 && ((v4 - 37) & 0xFFFFFFFD) == 0 )
  {
    v6 = -(v4 != 39);
    this->Navigate(this, &spNewFocus, this->_spChildFocus.ptr_, v6 + 4, Mouse);
    if ( spNewFocus.ptr_ )
    {
      if ( ElementHelpers::IsSameElement(spNewFocus.ptr_, this->_spDesktopContainerScrollElement.ptr_) )
      {
        v7 = ElementHelpers::MapToChildNavDir(v6 + 4);
        spDesktopContainerElement.ptr_ = 0LL;
        v8 = v7;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spDesktopContainerElement);
        v9 = this->_spDesktopContainerElement.ptr_->QueryInterface(
               this->_spDesktopContainerElement.ptr_,
               &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
               (void **)&spDesktopContainerElement);
        if ( v9 >= 0 )
        {
          v10 = spDesktopContainerElement.ptr_->Navigate(spDesktopContainerElement.ptr_, &v12, 0LL, v8, 0);
          ElementHelpers::SetFocusToElement(v10->ptr_);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x84u,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
            v9);
        }
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spDesktopContainerElement);
      }
      this->SetChildFocus(this, spNewFocus.ptr_);
    }
    v5 = 1;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNewFocus);
  }
  return v5;
}
