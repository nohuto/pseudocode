/*
 * XREFs of ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800DAE10
 * Callers:
 *     _lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator() @ 0x1800D8F10 (_lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_--operator().c)
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DA780 (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x180161584 (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GridLayoutFactory::LayoutItem::GetMaxHeight(GridLayoutFactory::LayoutItem *this)
{
  IMultitaskingViewGridElement *ptr; // rcx
  __int64 (*GetMaxHeight)(void); // rax

  ptr = this->_spElement.ptr_;
  GetMaxHeight = (__int64 (*)(void))ptr->GetMaxHeight;
  if ( (char *)GetMaxHeight == (char *)CSwitchItemElement::GetMaxHeight )
    return CSwitchItemElement::GetMaxHeight((CSwitchItemElement *)ptr);
  else
    return GetMaxHeight();
}
