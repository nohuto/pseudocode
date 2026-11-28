/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1800C8B70
 * Callers:
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DAF90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetHostMonitorSize(CSwitchItemElement *this, const Geometry::CSize *hostSize)
{
  *(Geometry::CSize *)&this->_isVisible = *hostSize;
}
