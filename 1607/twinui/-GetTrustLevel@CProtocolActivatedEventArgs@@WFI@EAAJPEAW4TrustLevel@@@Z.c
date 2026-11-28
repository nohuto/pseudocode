/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x1801D9680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 88), a2);
}
