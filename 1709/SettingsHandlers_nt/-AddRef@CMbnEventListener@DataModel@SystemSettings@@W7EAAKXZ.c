/*
 * XREFs of ?AddRef@CMbnEventListener@DataModel@SystemSettings@@W7EAAKXZ @ 0x18003D670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CMbnEventListener::Release((SystemSettings::DataModel::CMbnEventListener *)(a1 - 8));
}
