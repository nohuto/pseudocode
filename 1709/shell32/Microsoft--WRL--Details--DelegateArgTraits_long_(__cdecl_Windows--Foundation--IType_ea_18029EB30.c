/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64___::_)(Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_ @ 0x18029EB30
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802B13B8 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64___::___Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___1_Windows::UI::Notifications::IToastNotification_____ptr64_Windows::UI::Notifications::IToastDismissedEventArgs_____ptr64_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &off_18050CA30;
  return a1;
}
