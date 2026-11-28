/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@U?$InterfaceList@UICollectionExternalEventSink@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027EDB0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@U?$InterfaceList@UICollectionExternalEventSink@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176D60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICollectionEventSink@@U-$InterfaceList@UICollec.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@U?$InterfaceList@UICollectionExternalEventSink@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176D70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICollectionEventSink@@U-$Interface_ea_180176D70.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::InterfaceList<ICollectionExternalEventSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::InterfaceList<ICollectionExternalEventSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
