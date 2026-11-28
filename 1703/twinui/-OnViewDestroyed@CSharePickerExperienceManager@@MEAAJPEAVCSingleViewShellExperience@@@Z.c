/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D490
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18027F214 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewDestroyed(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Microsoft::WRL::Wrappers::HString *p_aumidTest; // rbx

  SingleViewLightDismissHelper::UnregisterWithLightDismiss((SingleViewLightDismissHelper *)&this->m_viewExperience._launchPriorityBoostCount);
  p_aumidTest = &this->m_viewExperience._aumidTest;
  p_aumidTest[2].hstr_ = 0LL;
  if ( p_aumidTest[3].hstr_ >= (HSTRING__ *)0x10 )
    p_aumidTest = (Microsoft::WRL::Wrappers::HString *)p_aumidTest->hstr_;
  LOBYTE(p_aumidTest->hstr_) = 0;
  return 0LL;
}
