/*
 * XREFs of InitializeSRWLock @ 0x18014BABE
 * Callers:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_18009F0C8 @ 0x18009F0C8 (sub_18009F0C8.c)
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall InitializeSRWLock(PSRWLOCK SRWLock)
{
  __imp_InitializeSRWLock(SRWLock);
}
