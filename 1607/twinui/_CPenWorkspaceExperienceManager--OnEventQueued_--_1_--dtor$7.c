/*
 * XREFs of _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$7 @ 0x180376319
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 56));
}
