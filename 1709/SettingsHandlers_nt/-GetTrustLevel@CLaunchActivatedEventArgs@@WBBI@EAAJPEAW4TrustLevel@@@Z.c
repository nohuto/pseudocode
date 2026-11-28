/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WBBI@EAAJPEAW4TrustLevel@@@Z @ 0x180043BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CProtocolActivatedEventArgs::GetTrustLevel((CProtocolActivatedEventArgs *)(a1 - 280), a2);
}
