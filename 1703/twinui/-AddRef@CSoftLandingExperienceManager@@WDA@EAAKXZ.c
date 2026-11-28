/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1801303D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return ModalWindowExperienceOptions::AddRef((CDataTransferBrokerCallbacks *)(a1 - 48));
}
