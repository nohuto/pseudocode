/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02151E4
 * Callers:
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
