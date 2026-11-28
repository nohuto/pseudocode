/*
 * XREFs of _CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor$2 @ 0x1803771C9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 64));
}
