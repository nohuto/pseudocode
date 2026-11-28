/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18037BB20
 * Callers:
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x180025BA0 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILinguisticAlternativeGenerator@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011A7B0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILinguisticAlternativeGenerator@@U-$InterfaceList@UITfT.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIShellReminderManager@@U?$InterfaceList@UIShellServiceObject@@U?$InterfaceList@UIQueryContinue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011A920 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIShellReminderManager@@U-$InterfaceList@UIShellServiceO.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellReminderManager,Microsoft::WRL::Details::InterfaceList<IShellServiceObject,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
           a1,
           a2,
           a3);
}
