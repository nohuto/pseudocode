/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E2F90
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EE50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microso.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microso.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EEB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSyncStateTogglePause@@VNil@Detail_ea_18017EEB0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSyncStateTogglePause@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017EEC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSyncStateTogglePause@@VNil@Detail_ea_18017EEC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncStateTogglePause,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncStateTogglePause,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
