/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x180132360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return ModalWindowExperienceOptions::AddRef((CDataTransferBrokerCallbacks *)(a1 - 32));
}
