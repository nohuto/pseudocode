/*
 * XREFs of _VirtualDesktopGestureContext::Initialize_::_1_::dtor$6 @ 0x180556FEF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall VirtualDesktopGestureContext::Initialize_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>::~unique_ptr<VirtualDesktopGestureWindow,wistd::default_delete<VirtualDesktopGestureWindow>>((VirtualDesktopGestureWindow **)(a2 + 64));
}
