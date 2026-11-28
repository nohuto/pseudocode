/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C022A7B0
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
