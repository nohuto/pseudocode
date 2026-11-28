/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150100
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x18014FDFC (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DCAE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Detai_ea_1801DCAE0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDelayedActivationBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DCAF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDelayedActivationBase@@VNil@Detai_ea_1801DCAF0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           a1,
           a2,
           a3);
}
