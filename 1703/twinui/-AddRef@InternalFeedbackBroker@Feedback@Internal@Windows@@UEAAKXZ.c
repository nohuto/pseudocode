/*
 * XREFs of ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x180013200
 * Callers:
 *     ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013BC0 (-QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180014460 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@W.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIObjectProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801288C0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIHostedApplicationEventSink@@U-$InterfaceList@UIHostedF.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIFeedbackItem@Feedback@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180129BD0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIFeedbackItem@Feedback@Internal@Windows@@U-$InterfaceLi.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIObjectProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18012EAD0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIHostedApplicationEventSink@@U-$InterfaceL_ea_18012EAD0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIFeedbackBroker@Feedback@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180131590 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIFeedbackBroker@Feedback@Internal@Windows@@U-$Interface.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801845B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIJumpListBrokered@JumpView@Shell@I_ea_1801845B0.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1> *this)
{
  signed __int64 rawValue; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = rawValue + 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v4 == rawValue )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
}
