/*
 * XREFs of ??_E?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803B84D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,-1,IPopupWindow *> *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_82e02b41531228de96ee265e3adf4e8a_,-1,IPopupWindow *>::`vector deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_fddc2f2a4213e8359c66d8a4999b2128>,-1,IPopupWindow *> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->spRunningShareManager);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
