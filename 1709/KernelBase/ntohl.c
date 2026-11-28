/*
 * XREFs of ntohl @ 0x18007E8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_long __stdcall ntohl(u_long netlong)
{
  return _byteswap_ulong(netlong);
}
