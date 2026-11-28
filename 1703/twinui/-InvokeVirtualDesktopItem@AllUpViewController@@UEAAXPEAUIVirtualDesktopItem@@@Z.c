/*
 * XREFs of ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1803232A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x1800D4B10 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x180329938 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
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
      CMultitaskingViewControllerBase::_DismissView((AllUpViewController *)((char *)this - 96));
      return;
    }
    goto LABEL_5;
  }
  if ( GetIsActive(virtualDesktopItem)->_pProp )
  {
LABEL_5:
    CMultitaskingViewControllerBase::_AnimateDismissView((AllUpViewController *)((char *)this - 96), 0LL);
    return;
  }
  virtualDesktopItem->SwitchTo(virtualDesktopItem);
}
