/*
 * XREFs of ?Release@CSimPinEventListener@DataModel@SystemSettings@@W7EAAKXZ @ 0x180014CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::DataModel::CSimPinEventListener::Release(__int64 a1)
{
  return SystemSettings::DataModel::CMbnEventListener::Release((SystemSettings::DataModel::CMbnEventListener *)(a1 - 8));
}
