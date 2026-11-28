/*
 * XREFs of ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x180040C50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180010BB0 (-IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ.c)
 */

__int64 __fastcall CStartExperienceManager::IsWindowFullyVisible(CStartExperienceManager *this, bool *isVisible)
{
  bool v2; // bl

  v2 = 0;
  if ( LODWORD(this->_viewExperience._aumid.hstr_) == 2 )
    v2 = CSingleViewShellExperience::IsViewCloaked((CSingleViewShellExperience *)&this->m_launchResultEvent) == 0;
  *isVisible = v2;
  return 0LL;
}
