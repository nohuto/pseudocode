/*
 * XREFs of Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4___ @ 0x1801A5C10
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801A6268 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4__1__1_ @ 0x1801A5D60 (Microsoft--WRL--Details--InvokeHelper_Windows--UI--Popups--IUICommandInvokedHandler__lambda_65ec.c)
 */

Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *__fastcall Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4___(
        Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *result,
        CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_65ec69de21b9252ec7b8a26eccf238d4> *callback)
{
  Windows::UI::Popups::IUICommandInvokedHandler *v3; // rbx
  CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_65ec69de21b9252ec7b8a26eccf238d4> *v4; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v5; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *v6; // rax

  v3 = 0LL;
  v4 = (CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_65ec69de21b9252ec7b8a26eccf238d4> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_65ec69de21b9252ec7b8a26eccf238d4__1__1_(v4);
    v3 = v5;
  }
  v6 = result;
  result->ptr_ = v3;
  return v6;
}
