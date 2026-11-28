/*
 * XREFs of ?ItemOperationBegin@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x18032ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x18032CFA4 (-GetRootElement@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMu.c)
 *     ?SwitchItemCloseAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180338AD4 (-SwitchItemCloseAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@.c)
 */

void __fastcall CSwitchItemGrid::ItemOperationBegin(
        CSwitchItemGrid *this,
        IObservableObjectArray *pSource,
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  const _GUID *v5; // rdx
  HRESULT Instance; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *RootElement; // rax
  Microsoft::WRL::ComPtr<IAnimationCoordinator> spAnimationCoordinator; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> result; // [rsp+28h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( operation == ItemRemoved )
  {
    spAnimationCoordinator.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
    Instance = SwitchItemCloseAnimationCoordinator_CreateInstance(
                 *(ISwitchThumbnailFactory **)&this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize,
                 v5,
                 (void **)&spAnimationCoordinator.ptr_);
    if ( Instance >= 0 )
    {
      RootElement = ElementHelpers::GetRootElement(&result, (CSwitchItemGrid *)((char *)this - 216));
      RootElement->ptr_->SetAnimationCoordinator(RootElement->ptr_, spAnimationCoordinator.ptr_);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&result);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x255u, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimationCoordinator);
  }
}
