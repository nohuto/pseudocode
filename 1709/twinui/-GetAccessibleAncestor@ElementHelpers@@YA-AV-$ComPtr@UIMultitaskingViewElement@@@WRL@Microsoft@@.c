/*
 * XREFs of ?GetAccessibleAncestor@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x180300538
 * Callers:
 *     ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x180309030 (-ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall ElementHelpers::GetAccessibleAncestor(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IAppLayoutItem *pElement)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v3; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v5; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = pElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  while ( result->ptr_
       && !((unsigned __int8 (__fastcall *)(IAppLayoutItem *))result->ptr_->__vftable[1].GetViewData)(result->ptr_) )
  {
    v3 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)((__int64 (__fastcall *)(IAppLayoutItem *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))result->ptr_->GetType)(
                                                               result->ptr_,
                                                               &v5);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)result,
      v3);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5);
  }
  return result;
}
