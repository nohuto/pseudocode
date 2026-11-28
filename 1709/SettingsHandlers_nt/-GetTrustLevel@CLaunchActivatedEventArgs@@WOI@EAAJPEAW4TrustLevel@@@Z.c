/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x180043C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CProtocolActivatedEventArgs::GetTrustLevel((CProtocolActivatedEventArgs *)(a1 - 232), a2);
}
