/*
 * XREFs of ?QueryQuietHoursEnabled@CQuietHoursManager@@UEAAJPEAH@Z @ 0x1800CE4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryQuietHoursEnabled(CQuietHoursManager *this, int *pfQuietHoursEnabled)
{
  *pfQuietHoursEnabled = BYTE5(this->_rgPublish._celem);
  return 0LL;
}
