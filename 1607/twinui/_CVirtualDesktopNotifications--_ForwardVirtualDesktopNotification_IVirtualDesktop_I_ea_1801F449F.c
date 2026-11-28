/*
 * XREFs of _CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification_IVirtualDesktop_IVirtualDesktop__::_1_::dtor$1 @ 0x1801F449F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification_IVirtualDesktop_IVirtualDesktop__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(*(_QWORD *)(a2 + 48));
}
