/*
 * XREFs of ntohl @ 0x180080F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_long __stdcall ntohl(u_long netlong)
{
  return _byteswap_ulong(netlong);
}
