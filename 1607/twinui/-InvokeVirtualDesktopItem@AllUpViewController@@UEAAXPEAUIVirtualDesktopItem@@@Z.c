/*
 * XREFs of ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x18042BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1800180D0 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x18013B080 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::InvokeVirtualDesktopItem(
        AllUpViewController *this,
        struct IVirtualDesktopItem *a2)
{
  __int64 (__fastcall *v4)(struct IVirtualDesktopItem *); // rax

  v4 = *(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 56LL);
  if ( AllUpViewController::s_hoverSelectDesktops == 1 )
  {
    if ( !*(_BYTE *)v4(a2) )
    {
      (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
      CMultitaskingViewControllerBase::_DismissView((AllUpViewController *)((char *)this - 96));
      return;
    }
    goto LABEL_5;
  }
  if ( *(_BYTE *)v4(a2) )
  {
LABEL_5:
    CMultitaskingViewControllerBase::_AnimateDismissView((AllUpViewController *)((char *)this - 96), 0LL);
    return;
  }
  (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
}
