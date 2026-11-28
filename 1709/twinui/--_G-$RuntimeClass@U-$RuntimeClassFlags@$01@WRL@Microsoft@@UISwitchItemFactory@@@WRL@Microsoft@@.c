/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISwitchItemFactory@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18000F690
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C0C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@WeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D99F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@W.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2AE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IDataTransferBrokerFetchHandler::*)(void)>::DelegateInvokeHelper<IDataTransferBrokerFetchHandler,<lambda_d15bcec41e8542d309eddfe4f526e3af>,-1> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory>::`scalar deleting destructor'(
        Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IDataTransferBrokerFetchHandler::*)(void)>::DelegateInvokeHelper<IDataTransferBrokerFetchHandler,<lambda_d15bcec41e8542d309eddfe4f526e3af>,-1> *this,
        char a2)
{
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
