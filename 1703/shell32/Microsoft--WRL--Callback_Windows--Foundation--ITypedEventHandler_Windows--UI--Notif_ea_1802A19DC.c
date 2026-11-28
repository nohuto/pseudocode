/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___ @ 0x1802A19DC
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802B4350 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d__2__1_ @ 0x1802A2528 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_1802A2528.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  __int64 *result; // rax

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d__2__1_(
           v5,
           a2);
  result = a1;
  *a1 = v4;
  return result;
}
