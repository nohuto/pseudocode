/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0215B98
 * Callers:
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C01CB928);
  else
    _InterlockedDecrement64(&qword_1C01CB928);
}
