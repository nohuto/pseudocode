/*
 * XREFs of ?SetFilteredVisibleAppCount@CShareCharmSQMWriter@@UEAAJI@Z @ 0x1800CF4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShareCharmSQMWriter::SetFilteredVisibleAppCount(
        CShareCharmSQMWriter *this,
        unsigned int cFilteredVisibleApps)
{
  this->_cFilteredVisibleApps = cFilteredVisibleApps;
  return 0LL;
}
