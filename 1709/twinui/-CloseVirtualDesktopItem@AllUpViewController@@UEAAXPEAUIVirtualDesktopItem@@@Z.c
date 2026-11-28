/*
 * XREFs of ?CloseVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1802F5720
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
