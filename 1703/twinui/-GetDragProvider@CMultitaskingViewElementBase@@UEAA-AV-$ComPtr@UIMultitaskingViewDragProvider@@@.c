/*
 * XREFs of ?GetDragProvider@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewDragProvider@@@WRL@Microsoft@@XZ @ 0x1803286B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
