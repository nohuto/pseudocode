/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@VCBaseOverlayHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180379AA0
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011A1F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConflict.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConflictInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011A200 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceLi_ea_18011A200.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConfirmationInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18011A210 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceList@UIConfirma.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCByValueOperationInterrupt@@U?$InterfaceList@UIConfirmationInterrupt@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x18011A220 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCByValueOperationInterrupt@@U-$InterfaceLi_ea_18011A220.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CBaseOverlayHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CByValueOperationInterrupt,Microsoft::WRL::Details::InterfaceList<IConfirmationInterrupt,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1);
}
