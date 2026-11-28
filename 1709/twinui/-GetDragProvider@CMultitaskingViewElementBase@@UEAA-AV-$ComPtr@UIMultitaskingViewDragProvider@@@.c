/*
 * XREFs of ?GetDragProvider@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1802FB940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CMultitaskingViewElementBase::GetDragProvider(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  IMultitaskingViewElement *ptr; // rcx

  ptr = this->_spParentElement.ptr_;
  if ( ptr )
  {
    ((void (__fastcall *)(IMultitaskingViewElement *))ptr->GetDragProvider)(ptr);
  }
  else
  {
    result->ptr_ = (IAppLayoutItem *)&CMultitaskingViewElementBase::s_nullDragProvider;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  }
  return result;
}
