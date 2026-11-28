/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C023E714
 * Callers:
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C01F29A8);
  else
    _InterlockedDecrement64(&qword_1C01F29A8);
}
