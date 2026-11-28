/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0204B90
 * Callers:
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C01BA728);
  else
    _InterlockedDecrement64(&qword_1C01BA728);
}
