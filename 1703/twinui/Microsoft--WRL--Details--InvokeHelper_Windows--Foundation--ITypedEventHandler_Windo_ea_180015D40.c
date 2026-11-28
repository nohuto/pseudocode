/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64___lambda_35ad86ac594206264079c4876d11e370__2_1_::Invoke @ 0x180015D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64___lambda_35ad86ac594206264079c4876d11e370__2_1_::Invoke(
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *arg1,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *arg2,
        Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *v3; // r9
  CPenWorkspaceExperienceManager *v4; // rcx

  v3 = arg1[3].__vftable;
  v4 = (CPenWorkspaceExperienceManager *)((char *)arg1[2].__vftable + SLODWORD(arg1[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *)CPenWorkspaceExperienceManager::OnCortanaShown )
    return CPenWorkspaceExperienceManager::OnCortanaShown(v4, arg2, a3);
  else
    return ((__int64 (__fastcall *)(CPenWorkspaceExperienceManager *, Windows::Internal::Shell::Experience::ICortanaExperienceManager *))v3)(
             v4,
             arg2);
}
