/*
 * XREFs of ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1800180D0
 * Callers:
 *     ?OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180017B80 (-OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 *     ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180017D00 (-OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180018090 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x18042BA10 (-InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x18013B058 (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::_AnimateDismissView(
        CMultitaskingViewControllerBase *this,
        struct ISwitchItem *a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+28h] [rbp-10h] BYREF
  CMultitaskingViewControllerBase *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  if ( a2 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = 0LL;
  *((_WORD *)this + 40) = 257;
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView((CMultitaskingViewControllerBase::BatchDismissView *)&v6);
}
