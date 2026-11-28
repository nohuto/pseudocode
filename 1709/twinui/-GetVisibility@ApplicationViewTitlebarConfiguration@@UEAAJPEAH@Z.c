/*
 * XREFs of ?GetVisibility@ApplicationViewTitlebarConfiguration@@UEAAJPEAH@Z @ 0x180026C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetVisibility(
        ApplicationViewTitlebarConfiguration *this,
        int *pfVisible)
{
  *pfVisible = this->m_visible == TRIBIT_TRUE;
  return this->m_visible == TRIBIT_UNDEFINED ? 0x80070490 : 0;
}
