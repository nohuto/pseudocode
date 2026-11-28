/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_f1757190680a45c8ccec704553ccc334_@@$0?0PEAU?$IAsyncOperation@PEAUIInspectable@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAUIInspectable@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180230950
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::IAsyncOperationCompletedHandler_impl<IInspectable *>::*)(Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,-1,Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus> *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<IInspectable *>::*)(Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_f1757190680a45c8ccec704553ccc334_,-1,Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus>::`scalar deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::IAsyncOperationCompletedHandler_impl<IInspectable *>::*)(Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,-1,Windows::Foundation::IAsyncOperation<IInspectable *> *,enum ABI::Windows::Foundation::AsyncStatus> *this,
        char a2)
{
  DragViewEventSource *ptr; // rcx

  ptr = this->func.spThis.ptr_;
  if ( ptr )
  {
    this->func.spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
