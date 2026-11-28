/*
 * XREFs of ?SelectVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x18042C1C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::SelectVirtualDesktopItem(
        AllUpViewController *this,
        struct IVirtualDesktopItem *a2)
{
  if ( AllUpViewController::s_hoverSelectDesktops == 1 )
    (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
}
