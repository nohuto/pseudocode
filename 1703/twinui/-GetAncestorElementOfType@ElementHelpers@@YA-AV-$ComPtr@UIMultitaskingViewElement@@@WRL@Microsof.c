/*
 * XREFs of ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x18032CEFC
 * Callers:
 *     ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CB10 (-ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem.c)
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18033CF30 (-ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableIt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D9BAC (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall ElementHelpers::GetAncestorElementOfType(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IAppLayoutItem *pElement,
        AnimationCoordinatorItemType a3)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v6; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = pElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  while ( result->ptr_ && result->ptr_->__vftable[4].Release(result->ptr_) != 6 )
  {
    v4 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)((__int64 (__fastcall *)(IAppLayoutItem *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))result->ptr_->GetType)(
                                                               result->ptr_,
                                                               &v6);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)result,
      v4);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v6);
  }
  return result;
}
