/*
 * XREFs of ?GetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_BUTTONS@@0@Z @ 0x180026CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetVisibleButtons(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_BUTTONS *pMask,
        TITLE_BAR_BUTTONS *pValues)
{
  *pMask = this->m_visibleButtonsMask;
  *pValues = this->m_visibleButtonsValues;
  return this->m_visibleButtonsMask == TBB_NONE ? 0x80070490 : 0;
}
