/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@@01@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@@Z @ 0x180344244
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18034CC60 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_066c5a5fea02f2df6a12f0e4902f619d_@@@Z @ 0x1803447EC (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Wind_ea_1803447EC.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_066c5a5fea02f2df6a12f0e4902f619d_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  LPVOID v4; // rax

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v3 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_066c5a5fea02f2df6a12f0e4902f619d_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_066c5a5fea02f2df6a12f0e4902f619d_,2>(
           v4,
           a2);
  *a1 = v3;
  return a1;
}
