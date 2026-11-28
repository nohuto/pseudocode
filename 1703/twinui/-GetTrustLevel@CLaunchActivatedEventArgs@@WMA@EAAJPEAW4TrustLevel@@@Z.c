/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x180129360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 192), a2);
}
