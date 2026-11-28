/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@UILinguisticAlternativeGenerator@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017F730
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017F3F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnai_ea_18017F3F0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILinguisticAlternativeGenerator@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18017F740 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILinguisticAlternativeGenerator@@U-$Interf_ea_18017F740.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILinguisticAlternativeGenerator,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
}
