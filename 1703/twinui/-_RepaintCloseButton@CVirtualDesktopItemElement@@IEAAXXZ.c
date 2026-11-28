/*
 * XREFs of ?_RepaintCloseButton@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E84
 * Callers:
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180330640 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180331680 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGlyphButton@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlyphButton@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018A750 (--$As@UIGlyphButton@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

void __fastcall CVirtualDesktopItemElement::_RepaintCloseButton(CVirtualDesktopItemElement *this)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGlyphButton> spCloseButton; // [rsp+30h] [rbp+8h] BYREF

  spCloseButton.ptr_ = 0LL;
  v1 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(
         &this->_spCloseButton,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IGlyphButton> >)&spCloseButton);
  if ( v1 >= 0 )
    spCloseButton.ptr_->Repaint(spCloseButton.ptr_);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x20Cu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCloseButton);
}
