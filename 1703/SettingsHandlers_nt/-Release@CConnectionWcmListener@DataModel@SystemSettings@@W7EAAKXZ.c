/*
 * XREFs of ?Release@CConnectionWcmListener@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800410D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::Release(__int64 a1)
{
  return SystemSettings::DataModel::CMbnEventListener::Release((SystemSettings::DataModel::CMbnEventListener *)(a1 - 8));
}
