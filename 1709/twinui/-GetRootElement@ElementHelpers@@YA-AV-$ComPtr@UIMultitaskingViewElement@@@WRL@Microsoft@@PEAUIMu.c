/*
 * XREFs of ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x180300644
 * Callers:
 *     ?ItemOperationBegin@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x1802FE2A0 (-ItemOperationBegin@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation.c)
 *     ?ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x1802FE360 (-ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x180310694 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall ElementHelpers::GetRootElement(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IAppLayoutItem *pElement)
{
  IMultitaskingViewElement *v3; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v6; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v7; // [rsp+38h] [rbp+10h] BYREF

  result->ptr_ = pElement;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  while ( 1 )
  {
    v3 = *(IMultitaskingViewElement **)((__int64 (__fastcall *)(IAppLayoutItem *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))result->ptr_->GetType)(
                                         result->ptr_,
                                         &v6);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v6);
    if ( !v3 )
      break;
    v4 = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)((__int64 (__fastcall *)(IAppLayoutItem *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))result->ptr_->GetType)(
                                                               result->ptr_,
                                                               &v7);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)result,
      v4);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v7);
  }
  return result;
}
