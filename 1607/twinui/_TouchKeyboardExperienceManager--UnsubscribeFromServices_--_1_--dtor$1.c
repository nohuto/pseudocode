/*
 * XREFs of _TouchKeyboardExperienceManager::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18041B2EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TouchKeyboardExperienceManager::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>((_QWORD *)(a2 + 128));
}
