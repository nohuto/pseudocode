/*
 * XREFs of ?SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z @ 0x180339460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGlyphButton@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlyphButton@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018A750 (--$As@UIGlyphButton@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

void __fastcall CScrollButtonContainer::SetDisabledButton(CScrollButtonContainer *this, ScrollButton button)
{
  char v2; // si
  bool v4; // di
  HRESULT v5; // eax
  _BOOL8 v6; // rdx
  HRESULT v7; // eax
  _BOOL8 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGlyphButton> spButton; // [rsp+30h] [rbp+8h] BYREF

  v2 = 1;
  v4 = 1;
  if ( button == Telemetry )
    v2 = 0;
  else
    v4 = button != TraceLogging;
  spButton.ptr_ = 0LL;
  v5 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(
         (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil> >,1,0>,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IGlyphButton> >)&spButton);
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = v2;
    spButton.ptr_->SetEnabled(spButton.ptr_, v6);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x90u,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      v5);
  }
  v7 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(
         (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->_spAnimationCoordinator,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IGlyphButton> >)&spButton);
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = v4;
    spButton.ptr_->SetEnabled(spButton.ptr_, v8);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x95u,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spButton);
}
