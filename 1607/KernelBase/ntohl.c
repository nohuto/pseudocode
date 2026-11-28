/*
 * XREFs of ntohl @ 0x18007E6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_long __stdcall ntohl(u_long netlong)
{
  return ((HIWORD(netlong) | netlong & 0xFF0000) >> 8) | (((netlong << 16) | netlong & 0xFF00) << 8);
}
