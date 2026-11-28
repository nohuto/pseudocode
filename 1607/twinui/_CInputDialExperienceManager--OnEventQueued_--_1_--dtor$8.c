/*
 * XREFs of _CInputDialExperienceManager::OnEventQueued_::_1_::dtor$8 @ 0x18039EA49
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CInputDialExperienceManager::OnEventQueued_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 56));
}
