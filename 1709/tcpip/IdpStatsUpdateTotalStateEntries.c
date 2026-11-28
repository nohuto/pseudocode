/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C023E7B0
 * Callers:
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
