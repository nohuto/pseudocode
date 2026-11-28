/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180186710
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinVerb@@U?$InterfaceList@UIViewPinVerb@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180178460 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIViewPinUnpinVerb@@U-$InterfaceList@UIViewPinVerb@@VNil.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
