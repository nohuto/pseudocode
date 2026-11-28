/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WBBA@EAAJPEAW4TrustLevel@@@Z @ 0x180043BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CProtocolActivatedEventArgs::GetTrustLevel((CProtocolActivatedEventArgs *)(a1 - 272), a2);
}
