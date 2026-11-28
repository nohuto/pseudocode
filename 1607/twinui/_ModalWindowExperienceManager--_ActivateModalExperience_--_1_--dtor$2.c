/*
 * XREFs of _ModalWindowExperienceManager::_ActivateModalExperience_::_1_::dtor$2 @ 0x1804144F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceManager::_ActivateModalExperience_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 40));
}
