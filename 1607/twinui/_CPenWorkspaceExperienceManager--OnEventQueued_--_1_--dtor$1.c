/*
 * XREFs of _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$1 @ 0x1803762D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 56));
}
