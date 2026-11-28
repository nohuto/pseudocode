/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180015C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2864) != -1;
}
