/*
 * XREFs of ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160DD8
 * Callers:
 *     _ExperienceManagerUtils::GetHostExperiencePriorityManipulator_::_1_::dtor$2 @ 0x1801132AA (_ExperienceManagerUtils--GetHostExperiencePriorityManipulator_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::~ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager> *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(this);
}
