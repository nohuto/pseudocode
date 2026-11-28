/*
 * XREFs of _CVirtualDesktopManager::CreateDesktopInternal_::_1_::dtor$1 @ 0x18054D9C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopManager::CreateDesktopInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::~ComPtr<IVirtualDesktop>((__int64 *)(a2 + 32));
}
