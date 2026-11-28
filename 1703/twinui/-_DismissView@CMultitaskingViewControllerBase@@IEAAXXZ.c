/*
 * XREFs of ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x1800D4B10
 * Callers:
 *     ?OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x1800D49E0 (-OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 *     ?HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x1803230FC (-HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z.c)
 *     ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1803232A0 (-InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180325E70 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?DismissViewNoAnimate@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1803290D0 (-DismissViewNoAnimate@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800D493C (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewControllerBase::_DismissView(CMultitaskingViewControllerBase *this)
{
  ICallingProcessInfo *ptr; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v2; // [rsp+28h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v3; // [rsp+40h] [rbp+8h] BYREF
  CMultitaskingViewControllerBase::BatchDismissView batchDismiss; // [rsp+48h] [rbp+10h] BYREF

  batchDismiss._pController = this;
  _InterlockedIncrement((volatile signed __int32 *)&this->_cBatchDismiss);
  *(_WORD *)&this->_pendingDismiss.dismiss = 1;
  ptr = (ICallingProcessInfo *)this->_pendingDismiss.spItemSwitchedTo.ptr_;
  this->_pendingDismiss.spItemSwitchedTo.ptr_ = 0LL;
  v2.ptr_ = 0LL;
  v3.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v2);
  CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(&batchDismiss);
}
