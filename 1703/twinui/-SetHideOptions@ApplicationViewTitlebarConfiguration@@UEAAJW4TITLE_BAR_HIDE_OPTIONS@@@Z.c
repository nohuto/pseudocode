/*
 * XREFs of ?SetHideOptions@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_HIDE_OPTIONS@@@Z @ 0x1800CE460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetHideOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_HIDE_OPTIONS values)
{
  this->m_hideOptions = values;
  return 0LL;
}
