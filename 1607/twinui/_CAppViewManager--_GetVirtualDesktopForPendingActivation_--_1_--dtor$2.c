/*
 * XREFs of _CAppViewManager::_GetVirtualDesktopForPendingActivation_::_1_::dtor$2 @ 0x1802A1803
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppViewManager::_GetVirtualDesktopForPendingActivation_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 56));
}
