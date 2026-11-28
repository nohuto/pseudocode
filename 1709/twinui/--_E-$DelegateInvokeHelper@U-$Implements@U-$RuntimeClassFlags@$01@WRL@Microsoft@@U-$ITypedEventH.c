/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAVPopupClientPropertyChangedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_2c5270caf2b13082ebd4f76027b05427_@@$0?0PEAUIPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClient@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVPopupClientPropertyChangedEventArgs@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIPopupClient@Popups@Shell@Internal@3@PEAUIPopupClientPropertyChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802D65C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::IPopupClient *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *> >::*)(Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>,<lambda_2c5270caf2b13082ebd4f76027b05427>,-1,Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *> *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::IPopupClient *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>>::*)(Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_2c5270caf2b13082ebd4f76027b05427_,-1,Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>::`vector deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::IPopupClient *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *> >::*)(Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>,<lambda_2c5270caf2b13082ebd4f76027b05427>,-1,Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *> *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  void (*Release)(void); // rax

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->weakThis.ptr_;
  if ( ptr )
  {
    this->weakThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
