/*
 * XREFs of ??_E?$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803ED940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,1,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_fddc2f2a4213e8359c66d8a4999b2128_,1,-1>::`vector deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,1,-1> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->spRunningShareManager);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
