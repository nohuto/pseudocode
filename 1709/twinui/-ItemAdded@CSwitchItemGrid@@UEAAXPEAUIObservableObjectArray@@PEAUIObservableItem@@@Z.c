/*
 * XREFs of ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1802FE260
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800DAA3C (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::ItemAdded(
        CSwitchItemGrid *this,
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  GridLayout::Reset((GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.plateOpacity);
  CSwitchItemGrid::_AddElementForObject((CSwitchItemGrid *)((char *)this - 216), pItem);
}
