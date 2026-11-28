/*
 * XREFs of ReleaseSRWLockShared @ 0x18014B352
 * Callers:
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_1800B10F0 @ 0x1800B10F0 (sub_1800B10F0.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_180114048 @ 0x180114048 (sub_180114048.c)
 *     sub_18011BF9C @ 0x18011BF9C (sub_18011BF9C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockShared(PSRWLOCK SRWLock)
{
  __imp_ReleaseSRWLockShared(SRWLock);
}
