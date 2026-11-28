/*
 * XREFs of ?SelectVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180323C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::SelectVirtualDesktopItem(
        AllUpViewController *this,
        IVirtualDesktopItem *pVirtualDesktopItem)
{
  if ( AllUpViewController::s_hoverSelectDesktops == TRIBIT_TRUE )
    pVirtualDesktopItem->SwitchTo(pVirtualDesktopItem);
}
