/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037D8A0
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037D94C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18037D94C.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037DA70 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18037DA70.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( !InlineIsEqualGUID(riid, &GUID_675debb9_4997_4095_abeb_f67ecedf68d7) )
    return 2147500034LL;
  *v4 = v5;
  return 0LL;
}
