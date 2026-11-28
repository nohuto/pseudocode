/*
 * XREFs of ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x180329938
 * Callers:
 *     ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1803232A0 (-InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180323950 (-OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180325E70 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180325EB0 (-OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800D493C (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewControllerBase::_AnimateDismissView(
        CMultitaskingViewControllerBase *this,
        ICallingProcessInfo *pItemSwitchedTo)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v4; // [rsp+28h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v5; // [rsp+40h] [rbp+8h] BYREF
  CMultitaskingViewControllerBase::BatchDismissView batchDismiss; // [rsp+48h] [rbp+10h] BYREF

  batchDismiss._pController = this;
  _InterlockedIncrement((volatile signed __int32 *)&this->_cBatchDismiss);
  v4.ptr_ = pItemSwitchedTo;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v4);
  v4.ptr_ = 0LL;
  *(_WORD *)&this->_pendingDismiss.dismiss = 257;
  v5.ptr_ = (ICallingProcessInfo *)this->_pendingDismiss.spItemSwitchedTo.ptr_;
  this->_pendingDismiss.spItemSwitchedTo.ptr_ = (ISwitchItem *)pItemSwitchedTo;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(&batchDismiss);
}
