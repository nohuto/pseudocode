/*
 * XREFs of ?GetTrustLevel@CFileSavePickerUI@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E5320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUI::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 40), a2);
}
