/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02041E4
 * Callers:
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
