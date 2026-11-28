/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@@01@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@@Z @ 0x180359B48
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18036D164 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@@Z @ 0x18035A8E0 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToas.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_34f61d4cb1a74ed1cd5169d76775a43d_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  LPVOID v4; // rax

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_34f61d4cb1a74ed1cd5169d76775a43d_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_34f61d4cb1a74ed1cd5169d76775a43d_,2>(
           v4,
           a2);
  *a1 = v3;
  return a1;
}
