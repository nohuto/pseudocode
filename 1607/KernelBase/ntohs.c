/*
 * XREFs of ntohs @ 0x18007E6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_short __stdcall ntohs(u_short netshort)
{
  return HIBYTE(netshort) | ((unsigned __int8)netshort << 8);
}
