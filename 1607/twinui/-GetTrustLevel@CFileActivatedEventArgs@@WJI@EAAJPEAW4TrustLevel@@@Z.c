/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1801DE680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 152), a2);
}
