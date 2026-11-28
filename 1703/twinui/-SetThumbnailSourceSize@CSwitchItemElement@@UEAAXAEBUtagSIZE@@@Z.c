/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180328010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(CSwitchItemElement *this, const tagSIZE *sourceSize)
{
  *(tagSIZE *)&this->_metrics.closeButtonMetrics.cxyBorderThickness = *sourceSize;
  CMultitaskingViewElementBase::_LayoutChildren((CSwitchItemElement *)((char *)this - 208), None, 0LL);
}
