/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__CPenWorkspaceExperienceManager_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__CPenWorkspaceExperienceManager_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  __int64 (__fastcall *v3)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *); // r9
  CPenWorkspaceExperienceManager *v4; // rcx

  v3 = *(__int64 (__fastcall **)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *))(a1 + 24);
  v4 = (CPenWorkspaceExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == CPenWorkspaceExperienceManager::OnCortanaHidden )
    return CPenWorkspaceExperienceManager::OnCortanaHidden(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(CPenWorkspaceExperienceManager *))v3)(v4);
}
