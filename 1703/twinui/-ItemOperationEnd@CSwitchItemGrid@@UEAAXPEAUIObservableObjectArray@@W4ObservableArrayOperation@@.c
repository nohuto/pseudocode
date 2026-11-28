/*
 * XREFs of ?ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x18032AC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x18032CFA4 (-GetRootElement@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMu.c)
 */

void __fastcall CSwitchItemGrid::ItemOperationEnd(
        CSwitchItemGrid *this,
        IObservableObjectArray *pSource,
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  IMultitaskingViewElement *ptr; // rbx
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *v5; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spRootElement; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+28h] [rbp-10h] BYREF

  if ( operation == ItemRemoved )
  {
    ElementHelpers::GetRootElement(&spRootElement, (CSwitchItemGrid *)((char *)this - 216));
    ptr = spRootElement.ptr_;
    v5 = spRootElement.ptr_->GetAnimationCoordinator(spRootElement.ptr_, &v7);
    v5->ptr_->BeginAnimation(v5->ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    ptr->SetAnimationCoordinator(ptr, 0LL);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spRootElement);
  }
}
