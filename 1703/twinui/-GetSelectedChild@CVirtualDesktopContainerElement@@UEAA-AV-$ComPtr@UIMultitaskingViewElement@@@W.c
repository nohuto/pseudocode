/*
 * XREFs of ?GetSelectedChild@CVirtualDesktopContainerElement@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x18033C910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall CVirtualDesktopContainerElement::GetSelectedChild(
        CVirtualDesktopContainerElement *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rsi

  parray = this->_rgDesktopElements._parray;
  v4 = &parray[this->_rgDesktopElements._celem];
  while ( 1 )
  {
    if ( parray == v4 )
    {
      result->ptr_ = 0LL;
      return result;
    }
    if ( parray->ptr_->IsSelected(parray->ptr_) )
      break;
    ++parray;
  }
  result->ptr_ = (IAppLayoutItem *)parray->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
