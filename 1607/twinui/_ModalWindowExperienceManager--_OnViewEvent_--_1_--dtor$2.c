/*
 * XREFs of _ModalWindowExperienceManager::_OnViewEvent_::_1_::dtor$2 @ 0x18041664A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceManager::_OnViewEvent_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 56));
}
