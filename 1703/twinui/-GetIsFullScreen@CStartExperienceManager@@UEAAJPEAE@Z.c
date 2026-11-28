/*
 * XREFs of ?GetIsFullScreen@CStartExperienceManager@@UEAAJPEAE@Z @ 0x1800CDD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::GetIsFullScreen(
        CStartExperienceManager *this,
        unsigned __int8 *pIsFullScreen)
{
  *pIsFullScreen = BYTE4(this->_viewExperience._experience.hstr_);
  return 0LL;
}
