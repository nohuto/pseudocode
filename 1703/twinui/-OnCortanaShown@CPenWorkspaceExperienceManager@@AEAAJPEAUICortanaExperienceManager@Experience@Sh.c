/*
 * XREFs of ?OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18009A790
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64___lambda_35ad86ac594206264079c4876d11e370__2_1_::Invoke @ 0x180015D40 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_180015D40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnCortanaShown(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *__formal,
        Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  this->_cortanaShown = 1;
  return 0LL;
}
