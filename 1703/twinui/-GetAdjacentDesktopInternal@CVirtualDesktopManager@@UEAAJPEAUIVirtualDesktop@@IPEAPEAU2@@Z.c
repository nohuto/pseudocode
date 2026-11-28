/*
 * XREFs of ?GetAdjacentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z @ 0x180480CE0
 * Callers:
 *     ?GetAdjacentDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z @ 0x180480C60 (-GetAdjacentDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetAdjacentDesktopInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pDesktopReference,
        __int64 uDirection,
        IVirtualDesktop **ppAdjacentDesktop)
{
  return ((__int64 (__fastcall *)(IVirtualDesktopCollection *, IVirtualDesktop *, __int64, GUID *, IVirtualDesktop **))this->_spDesktopCollection.ptr_->GetAdjacentVirtualDesktop)(
           this->_spDesktopCollection.ptr_,
           pDesktopReference,
           uDirection,
           &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
           ppAdjacentDesktop);
}
