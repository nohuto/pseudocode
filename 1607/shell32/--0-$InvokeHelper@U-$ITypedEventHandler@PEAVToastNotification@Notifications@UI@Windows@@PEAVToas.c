/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@@Z @ 0x180344788
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@@01@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@@Z @ 0x1803441F4 (--$Callback@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_,2>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  *(_QWORD *)a1 = &CByValueOperationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    a2 = v4;
  }
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_,2>::`vftable';
  return a1;
}
