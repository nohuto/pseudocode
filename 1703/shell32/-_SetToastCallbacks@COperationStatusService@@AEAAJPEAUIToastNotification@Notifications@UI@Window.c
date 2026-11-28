/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802B4350
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1802AB6B0 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___ @ 0x1802A198C (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--UI--Notifications--Toa.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___ @ 0x1802A19DC (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--UI--Notif_ea_1802A19DC.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_ @ 0x1802A2460 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windows--UI--Notif.c)
 */

__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  int v6; // edi
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  COperationStatusService *v14; // [rsp+20h] [rbp-20h] BYREF
  COperationStatusService *v15; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-10h] BYREF

  v14 = this;
  v4 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_(
           (__int64)v5,
           &v14);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v4,
         v16);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 >= 0 )
  {
    v15 = this;
    v7 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastDismissedEventArgs_____ptr64___lambda_ba2b01bd2281a90ee6a2f8ccf5318865___(
           (__int64 *)&v14,
           (__int64)&v15);
    v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           *v7,
           v16);
    v9 = (__int64)v14;
    v6 = v8;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v6 >= 0 )
    {
      v15 = this;
      v10 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::ToastFailedEventArgs_____ptr64___lambda_066c5a5fea02f2df6a12f0e4902f619d___(
              (__int64 *)&v14,
              (__int64)&v15);
      v11 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 104LL))(
              a2,
              *v10,
              v16);
      v12 = (__int64)v14;
      v6 = v11;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v6;
}
