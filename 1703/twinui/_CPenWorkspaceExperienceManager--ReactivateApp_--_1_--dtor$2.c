/*
 * XREFs of _CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor$2 @ 0x18027483E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor_2(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 10);
}
