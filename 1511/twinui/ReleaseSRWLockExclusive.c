/*
 * XREFs of ReleaseSRWLockExclusive @ 0x18014B254
 * Callers:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_18009D210 @ 0x18009D210 (sub_18009D210.c)
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockExclusive(PSRWLOCK SRWLock)
{
  __imp_ReleaseSRWLockExclusive(SRWLock);
}
