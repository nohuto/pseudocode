/*
 * XREFs of ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800DB3A0
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800DAD20 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA7A0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800B8E30 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800DAA50 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA7A0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800F7668 (-Reset@GridLayout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::RemoveAllDescendants(CSwitchItemGrid *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > >,1,0> *v1; // rbx
  void (__fastcall *BeginUpdates)(ISwitchItemGrid *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > >,1,0> *v4; // rcx
  void (__fastcall *EndUpdates)(ISwitchItemGrid *); // rax

  v1 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > >,1,0>;
  BeginUpdates = this->BeginUpdates;
  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > >,1,0>;
  if ( (char *)BeginUpdates == (char *)CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates((CSwitchItemGrid *)v4);
  else
    BeginUpdates(v4);
  GridLayout::Reset(&this->_gridLayout);
  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  EndUpdates = v1->EndUpdates;
  if ( (char *)EndUpdates == (char *)CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates((CSwitchItemGrid *)v1);
  else
    EndUpdates(v1);
}
