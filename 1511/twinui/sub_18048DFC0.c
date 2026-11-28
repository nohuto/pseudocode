/*
 * XREFs of sub_18048DFC0 @ 0x18048DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 */

PVOID __fastcall sub_18048DFC0(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E2750(&SRWLock, a1 + 5);
  Ptr = a1[9].Ptr;
  ReleaseSRWLockShared(SRWLock);
  return Ptr;
}
