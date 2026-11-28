/*
 * XREFs of ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run @ 0x1800DCE30
 * Callers:
 *     _lambda_456e5ff184e6c0b451f61a85fda58e65_::operator() @ 0x1800EF1EC (_lambda_456e5ff184e6c0b451f61a85fda58e65_--operator().c)
 * Callees:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800E0618 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run(__int64 a1)
{
  CSwitchItemElement *v1; // rbx
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  v1 = *(CSwitchItemElement **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    v1->AddRef(*(IUnknown **)(*(_QWORD *)(a1 + 16) + 16LL));
    CSwitchItemElement::_RenderLabel(v1);
    Release = v1->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      Release(v1);
  }
}
