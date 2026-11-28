/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64_Windows::Networking::PushNotifications::IPushNotificationChannel_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_f1fa9a60e0f164c53d98d9933e2b4f6a___1_Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_f1fa9a60e0f164c53d98d9933e2b4f6a___1_Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x18007B1C8
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@@Z @ 0x180078E44 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64_Windows::Networking::PushNotifications::IPushNotificationChannel_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_f1fa9a60e0f164c53d98d9933e2b4f6a___1_Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_f1fa9a60e0f164c53d98d9933e2b4f6a___1_Windows::Foundation::IAsyncOperation_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 24) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = &off_1801B6038;
  return a1;
}
