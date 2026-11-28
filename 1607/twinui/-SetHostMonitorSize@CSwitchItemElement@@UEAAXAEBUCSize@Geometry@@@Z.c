/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1800A7930
 * Callers:
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143F90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetHostMonitorSize(CSwitchItemElement *this, const struct Geometry::CSize *a2)
{
  *((_QWORD *)this + 8) = *(_QWORD *)a2;
}
