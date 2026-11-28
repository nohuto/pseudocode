/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x1C0098920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(2LL, a1);
}
