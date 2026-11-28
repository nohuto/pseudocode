/*
 * XREFs of ?GetHideOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_HIDE_OPTIONS@@@Z @ 0x1800B8C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetHideOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_HIDE_OPTIONS *values)
{
  *values = this->m_hideOptions;
  return 0LL;
}
