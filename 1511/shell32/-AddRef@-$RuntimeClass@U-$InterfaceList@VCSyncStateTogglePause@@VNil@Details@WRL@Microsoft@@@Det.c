/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017EDD0
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017EDE0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18017EDF0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Mi_ea_18017EDF0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18017EE00 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Mi_ea_18017EE00.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18017EE40 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Mi_ea_18017EE40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncStateTogglePause,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
}
