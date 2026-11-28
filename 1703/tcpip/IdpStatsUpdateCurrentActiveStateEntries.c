/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C022A714
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C01E0A88);
  else
    _InterlockedDecrement64(&qword_1C01E0A88);
}
