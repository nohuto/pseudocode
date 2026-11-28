/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802B13B8
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1802A81E8 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::_)(Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c___1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c___1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_ @ 0x18029EACC (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--ITypedEventHandler.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64___::_)(Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_ @ 0x18029EB30 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18029EB30.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64___::_)(Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_ @ 0x18029EB94 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18029EB94.c)
 */

__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  int v6; // edi
  __int64 v7; // rbx
  LPVOID v8; // rax
  __int64 v9; // rbx
  LPVOID v10; // rax
  COperationStatusService *v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-30h] BYREF

  v12 = this;
  v4 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::___Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c___1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c___1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_(
           (__int64)v5,
           &v12);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v4,
         v13);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 >= 0 )
  {
    v12 = this;
    v7 = 0LL;
    v8 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v8 )
      v7 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64___::___Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_(
             (__int64)v8,
             &v12);
    v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           v7,
           v13);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v6 >= 0 )
    {
      v12 = this;
      v9 = 0LL;
      v10 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v10 )
        v9 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64___::___Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastFailedEventArgs_____ptr64_(
               (__int64)v10,
               &v12);
      v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 104LL))(
             a2,
             v9,
             v13);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
