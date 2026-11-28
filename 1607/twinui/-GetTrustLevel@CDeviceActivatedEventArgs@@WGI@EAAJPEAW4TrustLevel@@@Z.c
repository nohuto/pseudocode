/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1801D9CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 104), a2);
}
