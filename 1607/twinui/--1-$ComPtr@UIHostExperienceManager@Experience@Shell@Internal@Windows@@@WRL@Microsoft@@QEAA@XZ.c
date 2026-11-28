/*
 * XREFs of ??1?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18027614C
 * Callers:
 *     _ExperienceManagerUtils::GetHostExperiencePriorityManipulator_::_1_::dtor$2 @ 0x1801F5A66 (_ExperienceManagerUtils--GetHostExperiencePriorityManipulator_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::~ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>(
        CHostExperienceManager **a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(a1);
}
