/*
 * XREFs of sub_180491DD0 @ 0x180491DD0
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 * Callees:
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 */

__int64 __fastcall sub_180491DD0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1801E2750(&SRWLock, a1 + 28);
  LODWORD(v1) = v1[27].Ptr;
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v1;
}
