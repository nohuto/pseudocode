/*
 * XREFs of ?GetTrustLevel@CCortanaExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E1A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 48), a2);
}
