/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x1801DE6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 232), a2);
}
