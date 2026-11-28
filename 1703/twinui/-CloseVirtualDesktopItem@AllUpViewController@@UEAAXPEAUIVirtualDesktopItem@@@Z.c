/*
 * XREFs of ?CloseVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180322660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AllUpViewController::CloseVirtualDesktopItem(
        AllUpViewController *this,
        IVirtualDesktopItem *virtualDesktopItem)
{
  virtualDesktopItem->Close(virtualDesktopItem);
}
