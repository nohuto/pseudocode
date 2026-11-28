/*
 * XREFs of Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a___ @ 0x1801A5CB0
 * Callers:
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801A64E0 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a__1__1_ @ 0x1801A5E20 (Microsoft--WRL--Details--InvokeHelper_Windows--UI--Popups--IUICommandInvokedHandler__lambda_a727.c)
 */

Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *__fastcall Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a___(
        Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *result,
        CExtensionListContextMenu::_AddPinUnpinVerb::__l22::<lambda_a72709c8d9e32be38d2b06406d43c41a> *callback)
{
  Windows::UI::Popups::IUICommandInvokedHandler *v3; // rbx
  CExtensionListContextMenu::_AddPinUnpinVerb::__l22::<lambda_a72709c8d9e32be38d2b06406d43c41a> *v4; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v5; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *v6; // rax

  v3 = 0LL;
  v4 = (CExtensionListContextMenu::_AddPinUnpinVerb::__l22::<lambda_a72709c8d9e32be38d2b06406d43c41a> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_a72709c8d9e32be38d2b06406d43c41a__1__1_(v4);
    v3 = v5;
  }
  v6 = result;
  result->ptr_ = v3;
  return v6;
}
