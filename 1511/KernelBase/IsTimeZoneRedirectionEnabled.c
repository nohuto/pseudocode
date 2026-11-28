/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180009FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2864) != -1;
}
