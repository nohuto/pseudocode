/*
 * XREFs of Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___ @ 0x1802E8EEC
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1802EB920 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_ @ 0x1802E92C8 (Microsoft--WRL--Details--InvokeHelper_Windows--UI--Popups--IUICommandInvokedHandler__lambda_1522.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 *result; // rax

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_(
           v5,
           a2);
  result = a1;
  *a1 = v4;
  return result;
}
