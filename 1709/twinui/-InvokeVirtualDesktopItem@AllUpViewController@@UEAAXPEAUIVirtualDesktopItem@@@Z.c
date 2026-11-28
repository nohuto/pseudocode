/*
 * XREFs of ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1802F6370
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x1800DC4B4 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1802FCEF8 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::InvokeVirtualDesktopItem(
        AllUpViewController *this,
        IVirtualDesktopItem *virtualDesktopItem)
{
  ObservableProperty<bool> *(__fastcall *GetIsActive)(IVirtualDesktopItem *); // rax

  GetIsActive = virtualDesktopItem->GetIsActive;
  if ( AllUpViewController::s_hoverSelectDesktops == TRIBIT_TRUE )
  {
    if ( !GetIsActive(virtualDesktopItem)->_pProp )
    {
      virtualDesktopItem->SwitchTo(virtualDesktopItem);
      CMultitaskingViewControllerBase::_DismissView((AllUpViewController *)((char *)this - 104));
      return;
    }
    goto LABEL_5;
  }
  if ( GetIsActive(virtualDesktopItem)->_pProp )
  {
LABEL_5:
    CMultitaskingViewControllerBase::_AnimateDismissView((AllUpViewController *)((char *)this - 104), 0LL);
    return;
  }
  virtualDesktopItem->SwitchTo(virtualDesktopItem);
}
