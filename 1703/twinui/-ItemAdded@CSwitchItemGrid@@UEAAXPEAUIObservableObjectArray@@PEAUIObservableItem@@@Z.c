/*
 * XREFs of ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18032AB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800F7668 (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::ItemAdded(
        CSwitchItemGrid *this,
        IObservableObjectArray *pSource,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItem)
{
  GridLayout::Reset((GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrGlyph);
  CSwitchItemGrid::_AddElementForObject((CSwitchItemGrid *)((char *)this - 208), pItem);
}
