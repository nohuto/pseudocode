/*
 * XREFs of Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db___ @ 0x1801A5BC0
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801A6268 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_ @ 0x1801A5D00 (Microsoft--WRL--Details--InvokeHelper_Windows--UI--Popups--IUICommandInvokedHandler__lambda_5981.c)
 */

Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *__fastcall Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db___(
        Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *result,
        CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_5981e2d86cb84f9997d9dbb89a89c3db> *callback)
{
  Windows::UI::Popups::IUICommandInvokedHandler *v3; // rbx
  CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_5981e2d86cb84f9997d9dbb89a89c3db> *v4; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v5; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> *v6; // rax

  v3 = 0LL;
  v4 = (CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_5981e2d86cb84f9997d9dbb89a89c3db> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_5981e2d86cb84f9997d9dbb89a89c3db__1__1_(v4);
    v3 = v5;
  }
  v6 = result;
  result->ptr_ = v3;
  return v6;
}
