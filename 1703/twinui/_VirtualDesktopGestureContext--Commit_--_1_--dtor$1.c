/*
 * XREFs of _VirtualDesktopGestureContext::Commit_::_1_::dtor$1 @ 0x18048A09B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::Commit_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>(a2 + 16);
}
