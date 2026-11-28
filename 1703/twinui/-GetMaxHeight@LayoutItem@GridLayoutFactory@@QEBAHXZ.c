/*
 * XREFs of ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800FC938
 * Callers:
 *     ?GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ @ 0x1800DD63C (-GetNextMaxHeight@LayoutRow@GridLayoutFactory@@QEBAHXZ.c)
 *     GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800DD804 (GridLayoutFactory--_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___.c)
 *     ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x18018A95C (-SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z.c)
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
