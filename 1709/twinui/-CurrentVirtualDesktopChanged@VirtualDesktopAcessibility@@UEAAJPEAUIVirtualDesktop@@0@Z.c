/*
 * XREFs of ?CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18044C800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall VirtualDesktopAcessibility::CurrentVirtualDesktopChanged(
        VirtualDesktopAcessibility *this,
        IVirtualDesktop *__formal,
        IVirtualDesktop *a3)
{
  return VirtualDesktopAcessibility::RecalculateDesktopName(this);
}
