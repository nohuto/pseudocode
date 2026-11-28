/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180024320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2864) != -1;
}
