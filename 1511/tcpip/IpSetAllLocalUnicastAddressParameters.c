/*
 * XREFs of IpSetAllLocalUnicastAddressParameters @ 0x1C008C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpSetAllLocalUnicastAddressParameters(__int64 a1)
{
  return IppSetAllLocalAddressParameters(a1, 1LL);
}
