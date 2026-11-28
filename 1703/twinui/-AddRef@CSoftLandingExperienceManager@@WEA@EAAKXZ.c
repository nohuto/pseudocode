/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x180136C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return ModalWindowExperienceOptions::AddRef((CDataTransferBrokerCallbacks *)(a1 - 64));
}
