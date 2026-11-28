/*
 * XREFs of ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x1800C2FA0
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800BDEA0 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800BF100 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800C0060 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800D2230 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CMultitaskingViewElementBase::GetParent(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = this->_spParentElement.ptr_;
  result->ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  return result;
}
