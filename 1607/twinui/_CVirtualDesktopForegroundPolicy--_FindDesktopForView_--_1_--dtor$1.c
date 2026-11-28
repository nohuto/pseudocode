/*
 * XREFs of _CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor$1 @ 0x18054D375
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 128));
}
