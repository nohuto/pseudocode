/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0098910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
