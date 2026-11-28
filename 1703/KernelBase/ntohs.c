/*
 * XREFs of ntohs @ 0x180080F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_short __stdcall ntohs(u_short netshort)
{
  return HIBYTE(netshort) | ((unsigned __int8)netshort << 8);
}
