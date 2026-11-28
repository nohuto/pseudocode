/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18034CC60
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x180347FA8 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@@01@V_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_@@@Z @ 0x1803441F4 (--$Callback@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismi.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@@01@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@@Z @ 0x180344244 (--$Callback@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFaile.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_@@@Z @ 0x180344724 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIIns.c)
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
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_,2>(
           (__int64)v5,
           (__int64)this);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v4,
         v15);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 >= 0 )
  {
    v7 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_ba2b01bd2281a90ee6a2f8ccf5318865_>(
           &v14,
           (__int64)this);
    v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           *v7,
           v15);
    v9 = v14;
    v6 = v8;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v6 >= 0 )
    {
      v10 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_066c5a5fea02f2df6a12f0e4902f619d_>(
              &v14,
              (__int64)this);
      v11 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 104LL))(
              a2,
              *v10,
              v15);
      v12 = v14;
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
