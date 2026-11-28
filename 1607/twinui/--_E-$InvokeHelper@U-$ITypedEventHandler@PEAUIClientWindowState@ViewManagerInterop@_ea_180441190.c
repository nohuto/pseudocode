/*
 * XREFs of ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180441190
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_21dbeb9c211077f92feb4769e882eb3b_::__lambda_21dbeb9c211077f92feb4769e882eb3b_ @ 0x18044019C (_lambda_21dbeb9c211077f92feb4769e882eb3b_--__lambda_21dbeb9c211077f92feb4769e882eb3b_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_21dbeb9c211077f92feb4769e882eb3b_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_21dbeb9c211077f92feb4769e882eb3b_::__lambda_21dbeb9c211077f92feb4769e882eb3b_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
