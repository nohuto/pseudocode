/*
 * XREFs of ?GetSuppressedButtons@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SUPPRESSIBLE_BUTTONS@@0@Z @ 0x18008B5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetSuppressedButtons(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SUPPRESSIBLE_BUTTONS *mask,
        TITLE_BAR_SUPPRESSIBLE_BUTTONS *values)
{
  *mask = this->m_suppressedButtonsMask;
  *values = this->m_suppressedButtonsValues;
  return this->m_suppressedButtonsMask == TBSB_NONE ? 0x80070490 : 0;
}
