/*
 * XREFs of ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_d8c6eea96159d1ed2a3b1353873092c7_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037B520
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d8c6eea96159d1ed2a3b1353873092c7_::__lambda_d8c6eea96159d1ed2a3b1353873092c7_ @ 0x18037AFE0 (_lambda_d8c6eea96159d1ed2a3b1353873092c7_--__lambda_d8c6eea96159d1ed2a3b1353873092c7_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_d8c6eea96159d1ed2a3b1353873092c7_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_d8c6eea96159d1ed2a3b1353873092c7_::__lambda_d8c6eea96159d1ed2a3b1353873092c7_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
