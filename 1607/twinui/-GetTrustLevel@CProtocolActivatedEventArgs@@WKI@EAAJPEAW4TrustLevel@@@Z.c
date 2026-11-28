/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1801D9690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 168), a2);
}
